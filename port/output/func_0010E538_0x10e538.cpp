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

// Function: func_0010E538
// Address: 0x10e538 - 0x10ea90
void func_0010E538_0x10e538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010E538_0x10e538");
#endif

    switch (ctx->pc) {
        case 0x10e59cu: goto label_10e59c;
        case 0x10e5d8u: goto label_10e5d8;
        case 0x10e608u: goto label_10e608;
        case 0x10e634u: goto label_10e634;
        default: break;
    }

    ctx->pc = 0x10e538u;

    // 0x10e538: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x10e538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x10e53c: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x10e53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x10e540: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x10e540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x10e544: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10e544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e548: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x10e548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x10e54c: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x10e54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x10e550: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x10e550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x10e554: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x10e554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x10e558: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x10e558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x10e55c: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x10e55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x10e560: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x10e560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x10e564: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x10e564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x10e568: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x10e568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x10e56c: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x10e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10e570: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E570u;
    {
        const bool branch_taken_0x10e570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E570u;
        // 0x10e574: 0xafa500c4  sw          $a1, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e570) {
            ctx->pc = 0x10E580u;
            goto label_10e580;
        }
    }
    ctx->pc = 0x10E578u;
    // 0x10e578: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x10E578u;
    {
        const bool branch_taken_0x10e578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E578u;
        // 0x10e57c: 0x8c56005c  lw          $s6, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e578) {
            ctx->pc = 0x10E59Cu;
            goto label_10e59c;
        }
    }
    ctx->pc = 0x10E580u;
label_10e580:
    // 0x10e580: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x10e580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10e584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10e584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e588: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e58c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10e58cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e590: 0x8c56005c  lw          $s6, 0x5C($v0)
    ctx->pc = 0x10e590u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x10e594: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10E594u;
    SET_GPR_U32(ctx, 31, 0x10E59Cu);
    ctx->pc = 0x10E598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E594u;
    // 0x10e598: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10E594u, 0x10E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E59Cu;
label_10e59c:
    // 0x10e59c: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x10e59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x10e5a0: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x10e5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x10e5a4: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x10e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x10e5a8: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x10e5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x10e5ac: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x10e5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x10e5b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x10e5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10e5b4: 0xafa300cc  sw          $v1, 0xCC($sp)
    ctx->pc = 0x10e5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
    // 0x10e5b8: 0x26020084  addiu       $v0, $s0, 0x84
    ctx->pc = 0x10e5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10e5bc: 0x8e030204  lw          $v1, 0x204($s0)
    ctx->pc = 0x10e5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10e5c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x10e5c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e5c4: 0xafa300d4  sw          $v1, 0xD4($sp)
    ctx->pc = 0x10e5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 3));
    // 0x10e5c8: 0x8e100210  lw          $s0, 0x210($s0)
    ctx->pc = 0x10e5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x10e5cc: 0x1060011d  beqz        $v1, . + 4 + (0x11D << 2)
    ctx->pc = 0x10E5CCu;
    {
        const bool branch_taken_0x10e5cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E5CCu;
        // 0x10e5d0: 0xafb000d0  sw          $s0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e5cc) {
            ctx->pc = 0x10EA44u;
            goto label_10ea44;
        }
    }
    ctx->pc = 0x10E5D4u;
    // 0x10e5d4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x10e5d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10e5d8:
    // 0x10e5d8: 0x87d20000  lh          $s2, 0x0($fp)
    ctx->pc = 0x10e5d8u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x10e5dc: 0x12400114  beqz        $s2, . + 4 + (0x114 << 2)
    ctx->pc = 0x10E5DCu;
    {
        const bool branch_taken_0x10e5dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E5DCu;
        // 0x10e5e0: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e5dc) {
            ctx->pc = 0x10EA30u;
            goto label_10ea30;
        }
    }
    ctx->pc = 0x10E5E4u;
    // 0x10e5e4: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x10e5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x10e5e8: 0x8fa600c8  lw          $a2, 0xC8($sp)
    ctx->pc = 0x10e5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x10e5ec: 0x131a00  sll         $v1, $s3, 8
    ctx->pc = 0x10e5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
    // 0x10e5f0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x10e5f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e5f4: 0x64a021  addu        $s4, $v1, $a0
    ctx->pc = 0x10e5f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10e5f8: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x10e5f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10e5fc: 0x468821  addu        $s1, $v0, $a2
    ctx->pc = 0x10e5fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10e600: 0x56b821  addu        $s7, $v0, $s6
    ctx->pc = 0x10e600u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x10e604: 0x0  nop
    ctx->pc = 0x10e604u;
    // NOP
label_10e608:
    // 0x10e608: 0xf21024  and         $v0, $a3, $s2
    ctx->pc = 0x10e608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 18));
    // 0x10e60c: 0x104000fd  beqz        $v0, . + 4 + (0xFD << 2)
    ctx->pc = 0x10E60Cu;
    {
        const bool branch_taken_0x10e60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E60Cu;
        // 0x10e610: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e60c) {
            ctx->pc = 0x10EA04u;
            goto label_10ea04;
        }
    }
    ctx->pc = 0x10E614u;
    // 0x10e614: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x10e614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10e618: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x10e618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x10e61c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10E61Cu;
    {
        const bool branch_taken_0x10e61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E61Cu;
        // 0x10e620: 0xafb500d8  sw          $s5, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e61c) {
            ctx->pc = 0x10E63Cu;
            goto label_10e63c;
        }
    }
    ctx->pc = 0x10E624u;
    // 0x10e624: 0x7fa700e0  sq          $a3, 0xE0($sp)
    ctx->pc = 0x10e624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 7));
    // 0x10e628: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x10e628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e62c: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10E62Cu;
    SET_GPR_U32(ctx, 31, 0x10E634u);
    ctx->pc = 0x10E630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E62Cu;
    // 0x10e630: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10E62Cu, 0x10E634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E634u;
label_10e634:
    // 0x10e634: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x10E634u;
    {
        const bool branch_taken_0x10e634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E634u;
        // 0x10e638: 0x7ba700e0  lq          $a3, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e634) {
            ctx->pc = 0x10E948u;
            goto label_10e948;
        }
    }
    ctx->pc = 0x10E63Cu;
label_10e63c:
    // 0x10e63c: 0x2b63021  addu        $a2, $s5, $s6
    ctx->pc = 0x10e63cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x10e640: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e644: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10e644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10e648: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10e648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10e64c: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10e64cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10e650: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10e650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10e654: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10e658: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10e658u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e65c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E65Cu;
    {
        const bool branch_taken_0x10e65c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E65Cu;
        // 0x10e660: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e65c) {
            ctx->pc = 0x10E670u;
            goto label_10e670;
        }
    }
    ctx->pc = 0x10E664u;
    // 0x10e664: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e668: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10e668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10e66c: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10e66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10e670:
    // 0x10e670: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e674: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E674u;
    {
        const bool branch_taken_0x10e674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E674u;
        // 0x10e678: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e674) {
            ctx->pc = 0x10E690u;
            goto label_10e690;
        }
    }
    ctx->pc = 0x10E67Cu;
    // 0x10e67c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e680: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10e680u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10e684: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e688: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E688u;
    {
        const bool branch_taken_0x10e688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E688u;
        // 0x10e68c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e688) {
            ctx->pc = 0x10E6A4u;
            goto label_10e6a4;
        }
    }
    ctx->pc = 0x10E690u;
label_10e690:
    // 0x10e690: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e694: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e698: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e69c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E69Cu;
    {
        const bool branch_taken_0x10e69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E69Cu;
        // 0x10e6a0: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e69c) {
            ctx->pc = 0x10E6A8u;
            goto label_10e6a8;
        }
    }
    ctx->pc = 0x10E6A4u;
label_10e6a4:
    // 0x10e6a4: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10e6a4u;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10e6a8:
    // 0x10e6a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e6a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e6ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e6acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e6b0: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10e6b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e6b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10E6B4u;
    {
        const bool branch_taken_0x10e6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E6B4u;
        // 0x10e6b8: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e6b4) {
            ctx->pc = 0x10E6CCu;
            goto label_10e6cc;
        }
    }
    ctx->pc = 0x10E6BCu;
    // 0x10e6bc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e6bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e6c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e6c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e6c4: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10e6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10e6c8: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e6c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10e6cc:
    // 0x10e6cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E6CCu;
    {
        const bool branch_taken_0x10e6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E6CCu;
        // 0x10e6d0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e6cc) {
            ctx->pc = 0x10E6E8u;
            goto label_10e6e8;
        }
    }
    ctx->pc = 0x10E6D4u;
    // 0x10e6d4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e6d8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10e6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10e6dc: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e6dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e6e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E6E0u;
    {
        const bool branch_taken_0x10e6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E6E0u;
        // 0x10e6e4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e6e0) {
            ctx->pc = 0x10E6FCu;
            goto label_10e6fc;
        }
    }
    ctx->pc = 0x10E6E8u;
label_10e6e8:
    // 0x10e6e8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e6ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e6f0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e6f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E6F4u;
    {
        const bool branch_taken_0x10e6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E6F4u;
        // 0x10e6f8: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e6f4) {
            ctx->pc = 0x10E700u;
            goto label_10e700;
        }
    }
    ctx->pc = 0x10E6FCu;
label_10e6fc:
    // 0x10e6fc: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10e6fcu;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10e700:
    // 0x10e700: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10e700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10e704: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e708: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10e708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10e70c: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10e70cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10e710: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10e710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10e714: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10e718: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10e718u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e71c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E71Cu;
    {
        const bool branch_taken_0x10e71c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E71Cu;
        // 0x10e720: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e71c) {
            ctx->pc = 0x10E730u;
            goto label_10e730;
        }
    }
    ctx->pc = 0x10E724u;
    // 0x10e724: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e728: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10e728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10e72c: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10e72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10e730:
    // 0x10e730: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e730u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e734: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E734u;
    {
        const bool branch_taken_0x10e734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E734u;
        // 0x10e738: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e734) {
            ctx->pc = 0x10E750u;
            goto label_10e750;
        }
    }
    ctx->pc = 0x10E73Cu;
    // 0x10e73c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e740: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10e740u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10e744: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e748: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E748u;
    {
        const bool branch_taken_0x10e748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E748u;
        // 0x10e74c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e748) {
            ctx->pc = 0x10E764u;
            goto label_10e764;
        }
    }
    ctx->pc = 0x10E750u;
label_10e750:
    // 0x10e750: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e754: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e758: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e75c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E75Cu;
    {
        const bool branch_taken_0x10e75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E75Cu;
        // 0x10e760: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e75c) {
            ctx->pc = 0x10E768u;
            goto label_10e768;
        }
    }
    ctx->pc = 0x10E764u;
label_10e764:
    // 0x10e764: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10e764u;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10e768:
    // 0x10e768: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e76c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e76cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e770: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10e770u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e774: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10E774u;
    {
        const bool branch_taken_0x10e774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E774u;
        // 0x10e778: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e774) {
            ctx->pc = 0x10E78Cu;
            goto label_10e78c;
        }
    }
    ctx->pc = 0x10E77Cu;
    // 0x10e77c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e77cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e780: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e784: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10e784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10e788: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10e78c:
    // 0x10e78c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E78Cu;
    {
        const bool branch_taken_0x10e78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E78Cu;
        // 0x10e790: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e78c) {
            ctx->pc = 0x10E7A8u;
            goto label_10e7a8;
        }
    }
    ctx->pc = 0x10E794u;
    // 0x10e794: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e798: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10e798u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10e79c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e79cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e7a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E7A0u;
    {
        const bool branch_taken_0x10e7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E7A0u;
        // 0x10e7a4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e7a0) {
            ctx->pc = 0x10E7BCu;
            goto label_10e7bc;
        }
    }
    ctx->pc = 0x10E7A8u;
label_10e7a8:
    // 0x10e7a8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e7ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e7b0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e7b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E7B4u;
    {
        const bool branch_taken_0x10e7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E7B4u;
        // 0x10e7b8: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e7b4) {
            ctx->pc = 0x10E7C0u;
            goto label_10e7c0;
        }
    }
    ctx->pc = 0x10E7BCu;
label_10e7bc:
    // 0x10e7bc: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10e7bcu;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10e7c0:
    // 0x10e7c0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10e7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10e7c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e7c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e7c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e7c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e7cc: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10e7ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10e7d0: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10e7d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10e7d4: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10e7d8: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10e7d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e7dc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E7DCu;
    {
        const bool branch_taken_0x10e7dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E7DCu;
        // 0x10e7e0: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e7dc) {
            ctx->pc = 0x10E7F0u;
            goto label_10e7f0;
        }
    }
    ctx->pc = 0x10E7E4u;
    // 0x10e7e4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e7e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e7e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e7e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e7ec: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10e7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10e7f0:
    // 0x10e7f0: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e7f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e7f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E7F4u;
    {
        const bool branch_taken_0x10e7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E7F4u;
        // 0x10e7f8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e7f4) {
            ctx->pc = 0x10E810u;
            goto label_10e810;
        }
    }
    ctx->pc = 0x10E7FCu;
    // 0x10e7fc: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e800: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10e800u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10e804: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e804u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e808: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E808u;
    {
        const bool branch_taken_0x10e808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E808u;
        // 0x10e80c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e808) {
            ctx->pc = 0x10E824u;
            goto label_10e824;
        }
    }
    ctx->pc = 0x10E810u;
label_10e810:
    // 0x10e810: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e814: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e818: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e81c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E81Cu;
    {
        const bool branch_taken_0x10e81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E81Cu;
        // 0x10e820: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e81c) {
            ctx->pc = 0x10E828u;
            goto label_10e828;
        }
    }
    ctx->pc = 0x10E824u;
label_10e824:
    // 0x10e824: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10e824u;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10e828:
    // 0x10e828: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e82c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e82cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e830: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10e830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e834: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10E834u;
    {
        const bool branch_taken_0x10e834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E834u;
        // 0x10e838: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e834) {
            ctx->pc = 0x10E84Cu;
            goto label_10e84c;
        }
    }
    ctx->pc = 0x10E83Cu;
    // 0x10e83c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e83cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e840: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e844: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10e844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10e848: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e848u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10e84c:
    // 0x10e84c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E84Cu;
    {
        const bool branch_taken_0x10e84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E84Cu;
        // 0x10e850: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e84c) {
            ctx->pc = 0x10E868u;
            goto label_10e868;
        }
    }
    ctx->pc = 0x10E854u;
    // 0x10e854: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e858: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10e858u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10e85c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e860: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E860u;
    {
        const bool branch_taken_0x10e860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E860u;
        // 0x10e864: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e860) {
            ctx->pc = 0x10E87Cu;
            goto label_10e87c;
        }
    }
    ctx->pc = 0x10E868u;
label_10e868:
    // 0x10e868: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e86c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e870: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e874: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E874u;
    {
        const bool branch_taken_0x10e874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E874u;
        // 0x10e878: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e874) {
            ctx->pc = 0x10E880u;
            goto label_10e880;
        }
    }
    ctx->pc = 0x10E87Cu;
label_10e87c:
    // 0x10e87c: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10e87cu;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10e880:
    // 0x10e880: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10e880u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10e884: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10e884u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10e888: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10e888u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10e88c: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x10e88cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10e890: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e894: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10e894u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10e898: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x10e898u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x10e89c: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10e89cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10e8a0: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10e8a0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10e8a4: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10e8a4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10e8a8: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10e8a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10e8ac: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10e8acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10e8b0: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10e8b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10e8b4: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10e8b4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10e8b8: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10e8b8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10e8bc: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10e8bcu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10e8c0: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10e8c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10e8c4: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10e8c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10e8c8: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10e8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10e8cc: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10e8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10e8d0: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x10e8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    // 0x10e8d4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10e8d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10e8d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10e8d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e8dc: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10e8dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10e8e0: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10e8e0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10e8e4: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10e8e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10e8e8: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10e8e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10e8ec: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10e8ecu;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10e8f0: 0x71061389  pcpyld      $v0, $t0, $a2
    ctx->pc = 0x10e8f0u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 6)));
    // 0x10e8f4: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10e8f4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10e8f8: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10e8f8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10e8fc: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10e8fcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10e900: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x10e900u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x10e904: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10e904u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10e908: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x10e908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x10e90c: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10e90cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10e910: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x10e910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x10e914: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10e914u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10e918: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10e918u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10e91c: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10e91cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10e920: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e924: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10e924u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10e928: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x10e928u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x10e92c: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x10e92cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10e930: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10e930u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10e934: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10e934u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10e938: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x10e938u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x10e93c: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x10e93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x10e940: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x10e940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x10e944: 0x0  nop
    ctx->pc = 0x10e944u;
    // NOP
label_10e948:
    // 0x10e948: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x10e948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10e94c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x10e94cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x10e950: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x10E950u;
    {
        const bool branch_taken_0x10e950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E950u;
        // 0x10e954: 0x8fa300cc  lw          $v1, 0xCC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e950) {
            ctx->pc = 0x10E9B8u;
            goto label_10e9b8;
        }
    }
    ctx->pc = 0x10E958u;
    // 0x10e958: 0x8622000a  lh          $v0, 0xA($s1)
    ctx->pc = 0x10e958u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x10e95c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x10e95cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x10e960: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e964: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x10e964u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10e968: 0xd8440020  lqc2        $vf4, 0x20($v0)
    ctx->pc = 0x10e968u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x10e96c: 0xd8460010  lqc2        $vf6, 0x10($v0)
    ctx->pc = 0x10e96cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x10e970: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x10e970u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10e974: 0x4be129bc  vmulax.xyzw $ACC, $vf5, $vf1x
    ctx->pc = 0x10e974u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e978: 0x4be130bd  vmadday.xyzw $ACC, $vf6, $vf1y
    ctx->pc = 0x10e978u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e97c: 0xda020010  lqc2        $vf2, 0x10($s0)
    ctx->pc = 0x10e97cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10e980: 0x4be1204a  vmaddz.xyzw $vf1, $vf4, $vf1z
    ctx->pc = 0x10e980u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10e984: 0x4be229bc  vmulax.xyzw $ACC, $vf5, $vf2x
    ctx->pc = 0x10e984u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e988: 0xda030020  lqc2        $vf3, 0x20($s0)
    ctx->pc = 0x10e988u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10e98c: 0x4be230bd  vmadday.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x10e98cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e990: 0xfa010000  sqc2        $vf1, 0x0($s0)
    ctx->pc = 0x10e990u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10e994: 0x4be2208a  vmaddz.xyzw $vf2, $vf4, $vf2z
    ctx->pc = 0x10e994u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10e998: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x10e998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10e99c: 0x4be329bc  vmulax.xyzw $ACC, $vf5, $vf3x
    ctx->pc = 0x10e99cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e9a0: 0xfa020010  sqc2        $vf2, 0x10($s0)
    ctx->pc = 0x10e9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10e9a4: 0x4be330bd  vmadday.xyzw $ACC, $vf6, $vf3y
    ctx->pc = 0x10e9a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e9a8: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x10e9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10e9ac: 0x4be3210a  vmaddz.xyzw $vf4, $vf4, $vf3z
    ctx->pc = 0x10e9acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10e9b0: 0xfa040020  sqc2        $vf4, 0x20($s0)
    ctx->pc = 0x10e9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10e9b4: 0xfba40050  sqc2        $vf4, 0x50($sp)
    ctx->pc = 0x10e9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[4]));
label_10e9b8:
    // 0x10e9b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x10e9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10e9bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x10e9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x10e9c0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x10E9C0u;
    {
        const bool branch_taken_0x10e9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E9C0u;
        // 0x10e9c4: 0x8fa400d8  lw          $a0, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e9c0) {
            ctx->pc = 0x10EA04u;
            goto label_10ea04;
        }
    }
    ctx->pc = 0x10E9C8u;
    // 0x10e9c8: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x10e9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10e9cc: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->pc = 0x10e9ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10e9d0: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x10e9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x10e9d4: 0xda030010  lqc2        $vf3, 0x10($s0)
    ctx->pc = 0x10e9d4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10e9d8: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x10e9d8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10e9dc: 0xda020020  lqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10e9dcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10e9e0: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x10e9e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10e9e4: 0x4be118d9  vmuly.xyzw  $vf3, $vf3, $vf1y
    ctx->pc = 0x10e9e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10e9e8: 0x4be1109a  vmulz.xyzw  $vf2, $vf2, $vf1z
    ctx->pc = 0x10e9e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10e9ec: 0xfa040000  sqc2        $vf4, 0x0($s0)
    ctx->pc = 0x10e9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10e9f0: 0xfa020020  sqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10e9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10e9f4: 0xfa030010  sqc2        $vf3, 0x10($s0)
    ctx->pc = 0x10e9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10e9f8: 0xfba40060  sqc2        $vf4, 0x60($sp)
    ctx->pc = 0x10e9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10e9fc: 0xfba30070  sqc2        $vf3, 0x70($sp)
    ctx->pc = 0x10e9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10ea00: 0xfba20080  sqc2        $vf2, 0x80($sp)
    ctx->pc = 0x10ea00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[2]));
label_10ea04:
    // 0x10ea04: 0x71027  nor         $v0, $zero, $a3
    ctx->pc = 0x10ea04u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
    // 0x10ea08: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x10ea08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x10ea0c: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x10ea0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x10ea10: 0x3067fff0  andi        $a3, $v1, 0xFFF0
    ctx->pc = 0x10ea10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10ea14: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10ea14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10ea18: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x10ea18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x10ea1c: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x10ea1cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10ea20: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x10ea20u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x10ea24: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x10ea24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x10ea28: 0x1640fef7  bnez        $s2, . + 4 + (-0x109 << 2)
    ctx->pc = 0x10EA28u;
    {
        const bool branch_taken_0x10ea28 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA28u;
        // 0x10ea2c: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ea28) {
            ctx->pc = 0x10E608u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10e608;
        }
    }
    ctx->pc = 0x10EA30u;
label_10ea30:
    // 0x10ea30: 0x8fa800d4  lw          $t0, 0xD4($sp)
    ctx->pc = 0x10ea30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x10ea34: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x10ea34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x10ea38: 0x268102b  sltu        $v0, $s3, $t0
    ctx->pc = 0x10ea38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10ea3c: 0x1440fee6  bnez        $v0, . + 4 + (-0x11A << 2)
    ctx->pc = 0x10EA3Cu;
    {
        const bool branch_taken_0x10ea3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA3Cu;
        // 0x10ea40: 0x27de0002  addiu       $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ea3c) {
            ctx->pc = 0x10E5D8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10e5d8;
        }
    }
    ctx->pc = 0x10EA44u;
label_10ea44:
    // 0x10ea44: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10ea44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10ea48: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x10ea48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x10ea4c: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10ea4cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10ea50: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x10ea50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x10ea54: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10ea54u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10ea58: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x10ea58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x10ea5c: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10ea5cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10ea60: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x10ea60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x10ea64: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x10ea64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10ea68: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x10ea68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10ea6c: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x10ea6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10ea70: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x10ea70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10ea74: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x10ea74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10ea78: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x10ea78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10ea7c: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x10ea7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x10ea80: 0xfc400040  sd          $zero, 0x40($v0)
    ctx->pc = 0x10ea80u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 0));
    // 0x10ea84: 0x3e00008  jr          $ra
    ctx->pc = 0x10EA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA84u;
        // 0x10ea88: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EA8Cu;
    // 0x10ea8c: 0x0  nop
    ctx->pc = 0x10ea8cu;
    // NOP
    ctx->pc = 0x10ea90u;
}
