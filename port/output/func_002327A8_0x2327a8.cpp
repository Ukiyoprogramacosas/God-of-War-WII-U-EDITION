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

// Function: func_002327A8
// Address: 0x2327a8 - 0x2328a8
void func_002327A8_0x2327a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002327A8_0x2327a8");
#endif

    switch (ctx->pc) {
        case 0x2327a8u: goto label_2327a8;
        case 0x2327acu: goto label_2327ac;
        case 0x2327b0u: goto label_2327b0;
        case 0x2327b4u: goto label_2327b4;
        case 0x2327b8u: goto label_2327b8;
        case 0x2327bcu: goto label_2327bc;
        case 0x2327c0u: goto label_2327c0;
        case 0x2327c4u: goto label_2327c4;
        case 0x2327c8u: goto label_2327c8;
        case 0x2327ccu: goto label_2327cc;
        case 0x2327d0u: goto label_2327d0;
        case 0x2327d4u: goto label_2327d4;
        case 0x2327d8u: goto label_2327d8;
        case 0x2327dcu: goto label_2327dc;
        case 0x2327e0u: goto label_2327e0;
        case 0x2327e4u: goto label_2327e4;
        case 0x2327e8u: goto label_2327e8;
        case 0x2327ecu: goto label_2327ec;
        case 0x2327f0u: goto label_2327f0;
        case 0x2327f4u: goto label_2327f4;
        case 0x2327f8u: goto label_2327f8;
        case 0x2327fcu: goto label_2327fc;
        case 0x232800u: goto label_232800;
        case 0x232804u: goto label_232804;
        case 0x232808u: goto label_232808;
        case 0x23280cu: goto label_23280c;
        case 0x232810u: goto label_232810;
        case 0x232814u: goto label_232814;
        case 0x232818u: goto label_232818;
        case 0x23281cu: goto label_23281c;
        case 0x232820u: goto label_232820;
        case 0x232824u: goto label_232824;
        case 0x232828u: goto label_232828;
        case 0x23282cu: goto label_23282c;
        case 0x232830u: goto label_232830;
        case 0x232834u: goto label_232834;
        case 0x232838u: goto label_232838;
        case 0x23283cu: goto label_23283c;
        case 0x232840u: goto label_232840;
        case 0x232844u: goto label_232844;
        case 0x232848u: goto label_232848;
        case 0x23284cu: goto label_23284c;
        case 0x232850u: goto label_232850;
        case 0x232854u: goto label_232854;
        case 0x232858u: goto label_232858;
        case 0x23285cu: goto label_23285c;
        case 0x232860u: goto label_232860;
        case 0x232864u: goto label_232864;
        case 0x232868u: goto label_232868;
        case 0x23286cu: goto label_23286c;
        case 0x232870u: goto label_232870;
        case 0x232874u: goto label_232874;
        case 0x232878u: goto label_232878;
        case 0x23287cu: goto label_23287c;
        case 0x232880u: goto label_232880;
        case 0x232884u: goto label_232884;
        case 0x232888u: goto label_232888;
        case 0x23288cu: goto label_23288c;
        case 0x232890u: goto label_232890;
        case 0x232894u: goto label_232894;
        case 0x232898u: goto label_232898;
        case 0x23289cu: goto label_23289c;
        case 0x2328a0u: goto label_2328a0;
        case 0x2328a4u: goto label_2328a4;
        default: break;
    }

    ctx->pc = 0x2327a8u;

label_2327a8:
    // 0x2327a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2327a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2327ac:
    // 0x2327ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2327acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2327b0:
    // 0x2327b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2327b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2327b4:
    // 0x2327b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2327b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2327b8:
    // 0x2327b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2327b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2327bc:
    // 0x2327bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2327bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2327c0:
    // 0x2327c0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2327c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2327c4:
    // 0x2327c4: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x2327c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_2327c8:
    // 0x2327c8: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x2327c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_2327cc:
    // 0x2327cc: 0x40f809  jalr        $v0
label_2327d0:
    if (ctx->pc == 0x2327D0u) {
        ctx->pc = 0x2327D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327CCu;
        // 0x2327d0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2327D4u;
        goto label_2327d4;
    }
    ctx->pc = 0x2327CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2327D4u);
        ctx->pc = 0x2327D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327CCu;
        // 0x2327d0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2327CCu, 0x2327D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2327D4u;
label_2327d4:
    // 0x2327d4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_2327d8:
    if (ctx->pc == 0x2327D8u) {
        ctx->pc = 0x2327D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327D4u;
        // 0x2327d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2327DCu;
        goto label_2327dc;
    }
    ctx->pc = 0x2327D4u;
    {
        const bool branch_taken_0x2327d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2327D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327D4u;
        // 0x2327d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2327d4) {
            ctx->pc = 0x232894u;
            goto label_232894;
        }
    }
    ctx->pc = 0x2327DCu;
label_2327dc:
    // 0x2327dc: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2327dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2327e0:
    // 0x2327e0: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x2327e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2327e4:
    // 0x2327e4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_2327e8:
    if (ctx->pc == 0x2327E8u) {
        ctx->pc = 0x2327E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327E4u;
        // 0x2327e8: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2327ECu;
        goto label_2327ec;
    }
    ctx->pc = 0x2327E4u;
    {
        const bool branch_taken_0x2327e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2327E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327E4u;
        // 0x2327e8: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2327e4) {
            ctx->pc = 0x232800u;
            goto label_232800;
        }
    }
    ctx->pc = 0x2327ECu;
label_2327ec:
    // 0x2327ec: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x2327ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2327f0:
    // 0x2327f0: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_2327f4:
    if (ctx->pc == 0x2327F4u) {
        ctx->pc = 0x2327F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327F0u;
        // 0x2327f4: 0x10100a  movz        $v0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2327F8u;
        goto label_2327f8;
    }
    ctx->pc = 0x2327F0u;
    {
        const bool branch_taken_0x2327f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2327F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327F0u;
        // 0x2327f4: 0x10100a  movz        $v0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2327f0) {
            ctx->pc = 0x23280Cu;
            goto label_23280c;
        }
    }
    ctx->pc = 0x2327F8u;
label_2327f8:
    // 0x2327f8: 0x1000000b  b           . + 4 + (0xB << 2)
label_2327fc:
    if (ctx->pc == 0x2327FCu) {
        ctx->pc = 0x2327FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327F8u;
        // 0x2327fc: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232800u;
        goto label_232800;
    }
    ctx->pc = 0x2327F8u;
    {
        const bool branch_taken_0x2327f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2327FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327F8u;
        // 0x2327fc: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2327f8) {
            ctx->pc = 0x232828u;
            goto label_232828;
        }
    }
    ctx->pc = 0x232800u;
label_232800:
    // 0x232800: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_232804:
    if (ctx->pc == 0x232804u) {
        ctx->pc = 0x232804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232800u;
        // 0x232804: 0x26020008  addiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232808u;
        goto label_232808;
    }
    ctx->pc = 0x232800u;
    {
        const bool branch_taken_0x232800 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x232804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232800u;
        // 0x232804: 0x26020008  addiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232800) {
            ctx->pc = 0x232820u;
            goto label_232820;
        }
    }
    ctx->pc = 0x232808u;
label_232808:
    // 0x232808: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x232808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_23280c:
    // 0x23280c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x23280cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232810:
    // 0x232810: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_232814:
    if (ctx->pc == 0x232814u) {
        ctx->pc = 0x232814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232810u;
        // 0x232814: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232818u;
        goto label_232818;
    }
    ctx->pc = 0x232810u;
    {
        const bool branch_taken_0x232810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x232810) {
            ctx->pc = 0x232814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232810u;
            // 0x232814: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232818u;
            goto label_232818;
        }
    }
    ctx->pc = 0x232818u;
label_232818:
    // 0x232818: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x232818u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_23281c:
    // 0x23281c: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x23281cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_232820:
    // 0x232820: 0x10100a  movz        $v0, $zero, $s0
    ctx->pc = 0x232820u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_232824:
    // 0x232824: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x232824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_232828:
    // 0x232828: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x232828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23282c:
    // 0x23282c: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x23282cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_232830:
    // 0x232830: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x232830u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_232834:
    // 0x232834: 0x96070004  lhu         $a3, 0x4($s0)
    ctx->pc = 0x232834u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_232838:
    // 0x232838: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x232838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_23283c:
    // 0x23283c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x23283cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_232840:
    // 0x232840: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x232840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_232844:
    // 0x232844: 0x30e60002  andi        $a2, $a3, 0x2
    ctx->pc = 0x232844u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2);
label_232848:
    // 0x232848: 0xae230070  sw          $v1, 0x70($s1)
    ctx->pc = 0x232848u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 3));
label_23284c:
    // 0x23284c: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x23284cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_232850:
    // 0x232850: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x232850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_232854:
    // 0x232854: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x232854u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_232858:
    // 0x232858: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
label_23285c:
    if (ctx->pc == 0x23285Cu) {
        ctx->pc = 0x23285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232858u;
        // 0x23285c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232860u;
        goto label_232860;
    }
    ctx->pc = 0x232858u;
    {
        const bool branch_taken_0x232858 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x23285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232858u;
        // 0x23285c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232858) {
            ctx->pc = 0x232888u;
            goto label_232888;
        }
    }
    ctx->pc = 0x232860u;
label_232860:
    // 0x232860: 0x30e2fffa  andi        $v0, $a3, 0xFFFA
    ctx->pc = 0x232860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65530);
label_232864:
    // 0x232864: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x232864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_232868:
    // 0x232868: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x232868u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
label_23286c:
    // 0x23286c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23286cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232870:
    // 0x232870: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x232870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_232874:
    // 0x232874: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x232874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_232878:
    // 0x232878: 0x40f809  jalr        $v0
label_23287c:
    if (ctx->pc == 0x23287Cu) {
        ctx->pc = 0x23287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232878u;
        // 0x23287c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232880u;
        goto label_232880;
    }
    ctx->pc = 0x232878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232880u);
        ctx->pc = 0x23287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232878u;
        // 0x23287c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232878u, 0x232880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232880u;
label_232880:
    // 0x232880: 0x10000004  b           . + 4 + (0x4 << 2)
label_232884:
    if (ctx->pc == 0x232884u) {
        ctx->pc = 0x232884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232880u;
        // 0x232884: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232888u;
        goto label_232888;
    }
    ctx->pc = 0x232880u;
    {
        const bool branch_taken_0x232880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232880u;
        // 0x232884: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232880) {
            ctx->pc = 0x232894u;
            goto label_232894;
        }
    }
    ctx->pc = 0x232888u;
label_232888:
    // 0x232888: 0x30e2fffa  andi        $v0, $a3, 0xFFFA
    ctx->pc = 0x232888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65530);
label_23288c:
    // 0x23288c: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x23288cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
label_232890:
    // 0x232890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232894:
    // 0x232894: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x232894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_232898:
    // 0x232898: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23289c:
    // 0x23289c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23289cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2328a0:
    // 0x2328a0: 0x3e00008  jr          $ra
label_2328a4:
    if (ctx->pc == 0x2328A4u) {
        ctx->pc = 0x2328A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328A0u;
        // 0x2328a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2328A8u;
        goto label_fallthrough_0x2328a0;
    }
    ctx->pc = 0x2328A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2328A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328A0u;
        // 0x2328a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2328A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2328a0:
    ctx->pc = 0x2328A8u;
}
