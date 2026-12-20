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

// Function: func_001107C0
// Address: 0x1107c0 - 0x110e40
void func_001107C0_0x1107c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001107C0_0x1107c0");
#endif

    switch (ctx->pc) {
        case 0x110840u: goto label_110840;
        case 0x110888u: goto label_110888;
        case 0x1108e0u: goto label_1108e0;
        case 0x11091cu: goto label_11091c;
        default: break;
    }

    ctx->pc = 0x1107c0u;

    // 0x1107c0: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x1107c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x1107c4: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x1107c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x1107c8: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x1107c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x1107cc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1107ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1107d0: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x1107d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x1107d4: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x1107d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x1107d8: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x1107d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x1107dc: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x1107dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x1107e0: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x1107e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x1107e4: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x1107e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x1107e8: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x1107e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x1107ec: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x1107ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x1107f0: 0xafa40110  sw          $a0, 0x110($sp)
    ctx->pc = 0x1107f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 4));
    // 0x1107f4: 0x8e06007c  lw          $a2, 0x7C($s0)
    ctx->pc = 0x1107f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x1107f8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1107F8u;
    {
        const bool branch_taken_0x1107f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1107FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1107F8u;
        // 0x1107fc: 0xafa50114  sw          $a1, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1107f8) {
            ctx->pc = 0x110818u;
            goto label_110818;
        }
    }
    ctx->pc = 0x110800u;
    // 0x110800: 0x8cc20064  lw          $v0, 0x64($a2)
    ctx->pc = 0x110800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
    // 0x110804: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x110804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
    // 0x110808: 0x8cde005c  lw          $fp, 0x5C($a2)
    ctx->pc = 0x110808u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x11080c: 0x8cc60060  lw          $a2, 0x60($a2)
    ctx->pc = 0x11080cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x110810: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x110810u;
    {
        const bool branch_taken_0x110810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110810u;
        // 0x110814: 0xafa60118  sw          $a2, 0x118($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110810) {
            ctx->pc = 0x110840u;
            goto label_110840;
        }
    }
    ctx->pc = 0x110818u;
label_110818:
    // 0x110818: 0x8e060078  lw          $a2, 0x78($s0)
    ctx->pc = 0x110818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x11081c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11081cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110820: 0x8cc30064  lw          $v1, 0x64($a2)
    ctx->pc = 0x110820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
    // 0x110824: 0xafa3011c  sw          $v1, 0x11C($sp)
    ctx->pc = 0x110824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 3));
    // 0x110828: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x110828u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11082c: 0x8cde005c  lw          $fp, 0x5C($a2)
    ctx->pc = 0x11082cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x110830: 0x8cc60060  lw          $a2, 0x60($a2)
    ctx->pc = 0x110830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x110834: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x110834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110838: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x110838u;
    SET_GPR_U32(ctx, 31, 0x110840u);
    ctx->pc = 0x11083Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110838u;
    // 0x11083c: 0xafa60118  sw          $a2, 0x118($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x110838u, 0x110840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110840u;
label_110840:
    // 0x110840: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x110840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x110844: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x110844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x110848: 0x8c840058  lw          $a0, 0x58($a0)
    ctx->pc = 0x110848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x11084c: 0xafa40120  sw          $a0, 0x120($sp)
    ctx->pc = 0x11084cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 4));
    // 0x110850: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x110850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x110854: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x110854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x110858: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x110858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
    // 0x11085c: 0x26020084  addiu       $v0, $s0, 0x84
    ctx->pc = 0x11085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x110860: 0x26040104  addiu       $a0, $s0, 0x104
    ctx->pc = 0x110860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x110864: 0x26030184  addiu       $v1, $s0, 0x184
    ctx->pc = 0x110864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    // 0x110868: 0x8e100204  lw          $s0, 0x204($s0)
    ctx->pc = 0x110868u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x11086c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x11086cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110870: 0x12000160  beqz        $s0, . + 4 + (0x160 << 2)
    ctx->pc = 0x110870u;
    {
        const bool branch_taken_0x110870 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x110874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110870u;
        // 0x110874: 0xafb00128  sw          $s0, 0x128($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110870) {
            ctx->pc = 0x110DF4u;
            goto label_110df4;
        }
    }
    ctx->pc = 0x110878u;
    // 0x110878: 0xafa40134  sw          $a0, 0x134($sp)
    ctx->pc = 0x110878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 4));
    // 0x11087c: 0xafa30138  sw          $v1, 0x138($sp)
    ctx->pc = 0x11087cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 3));
    // 0x110880: 0xafa2013c  sw          $v0, 0x13C($sp)
    ctx->pc = 0x110880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
    // 0x110884: 0x0  nop
    ctx->pc = 0x110884u;
    // NOP
label_110888:
    // 0x110888: 0x8fa5013c  lw          $a1, 0x13C($sp)
    ctx->pc = 0x110888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x11088c: 0x8fa60138  lw          $a2, 0x138($sp)
    ctx->pc = 0x11088cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x110890: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x110890u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x110894: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x110894u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x110898: 0x8fa70134  lw          $a3, 0x134($sp)
    ctx->pc = 0x110898u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x11089c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11089cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1108a0: 0x84e70000  lh          $a3, 0x0($a3)
    ctx->pc = 0x1108a0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1108a4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1108a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1108a8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1108a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1108ac: 0xafa70130  sw          $a3, 0x130($sp)
    ctx->pc = 0x1108acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 7));
    // 0x1108b0: 0x479025  or          $s2, $v0, $a3
    ctx->pc = 0x1108b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1108b4: 0x12400142  beqz        $s2, . + 4 + (0x142 << 2)
    ctx->pc = 0x1108B4u;
    {
        const bool branch_taken_0x1108b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1108B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108B4u;
        // 0x1108b8: 0xafa2012c  sw          $v0, 0x12C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108b4) {
            ctx->pc = 0x110DC0u;
            goto label_110dc0;
        }
    }
    ctx->pc = 0x1108BCu;
    // 0x1108bc: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x1108bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1108c0: 0x171180  sll         $v0, $s7, 6
    ctx->pc = 0x1108c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
    // 0x1108c4: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x1108c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1108c8: 0x2414000f  addiu       $s4, $zero, 0xF
    ctx->pc = 0x1108c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1108cc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1108ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1108d0: 0x17b080  sll         $s6, $s7, 2
    ctx->pc = 0x1108d0u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x1108d4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1108d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1108d8: 0x44a821  addu        $s5, $v0, $a0
    ctx->pc = 0x1108d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1108dc: 0x0  nop
    ctx->pc = 0x1108dcu;
    // NOP
label_1108e0:
    // 0x1108e0: 0x2921024  and         $v0, $s4, $s2
    ctx->pc = 0x1108e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x1108e4: 0x1040012c  beqz        $v0, . + 4 + (0x12C << 2)
    ctx->pc = 0x1108E4u;
    {
        const bool branch_taken_0x1108e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1108E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108E4u;
        // 0x1108e8: 0x141027  nor         $v0, $zero, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108e4) {
            ctx->pc = 0x110D98u;
            goto label_110d98;
        }
    }
    ctx->pc = 0x1108ECu;
    // 0x1108ec: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x1108ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1108f0: 0x161180  sll         $v0, $s6, 6
    ctx->pc = 0x1108f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x1108f4: 0x8fa60110  lw          $a2, 0x110($sp)
    ctx->pc = 0x1108f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1108f8: 0xb41824  and         $v1, $a1, $s4
    ctx->pc = 0x1108f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x1108fc: 0x1060011a  beqz        $v1, . + 4 + (0x11A << 2)
    ctx->pc = 0x1108FCu;
    {
        const bool branch_taken_0x1108fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x110900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1108FCu;
        // 0x110900: 0xc28021  addu        $s0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1108fc) {
            ctx->pc = 0x110D68u;
            goto label_110d68;
        }
    }
    ctx->pc = 0x110904u;
    // 0x110904: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x110904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x110908: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x110908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x11090c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11090Cu;
    {
        const bool branch_taken_0x11090c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11090Cu;
        // 0x110910: 0x3d32021  addu        $a0, $fp, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11090c) {
            ctx->pc = 0x110924u;
            goto label_110924;
        }
    }
    ctx->pc = 0x110914u;
    // 0x110914: 0xc04294c  jal         func_10A530
    ctx->pc = 0x110914u;
    SET_GPR_U32(ctx, 31, 0x11091Cu);
    ctx->pc = 0x110918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110914u;
    // 0x110918: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x110914u, 0x11091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11091Cu;
label_11091c:
    // 0x11091c: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x11091Cu;
    {
        const bool branch_taken_0x11091c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11091Cu;
        // 0x110920: 0xdaa20000  lqc2        $vf2, 0x0($s5) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11091c) {
            ctx->pc = 0x110C30u;
            goto label_110c30;
        }
    }
    ctx->pc = 0x110924u;
label_110924:
    // 0x110924: 0x27e3021  addu        $a2, $s3, $fp
    ctx->pc = 0x110924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 30)));
    // 0x110928: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x110928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11092c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11092cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x110930: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x110930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x110934: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x110934u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x110938: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x110938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x11093c: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x11093cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x110940: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x110940u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x110944: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x110944u;
    {
        const bool branch_taken_0x110944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x110948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110944u;
        // 0x110948: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110944) {
            ctx->pc = 0x110958u;
            goto label_110958;
        }
    }
    ctx->pc = 0x11094Cu;
    // 0x11094c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x11094cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x110950: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x110950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x110954: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x110954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_110958:
    // 0x110958: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x110958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x11095c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11095Cu;
    {
        const bool branch_taken_0x11095c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11095Cu;
        // 0x110960: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11095c) {
            ctx->pc = 0x110978u;
            goto label_110978;
        }
    }
    ctx->pc = 0x110964u;
    // 0x110964: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x110964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x110968: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x110968u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11096c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x11096cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x110970: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110970u;
    {
        const bool branch_taken_0x110970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110970u;
        // 0x110974: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110970) {
            ctx->pc = 0x11098Cu;
            goto label_11098c;
        }
    }
    ctx->pc = 0x110978u;
label_110978:
    // 0x110978: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x110978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x11097c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11097cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x110980: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x110980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110984: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x110984u;
    {
        const bool branch_taken_0x110984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110984u;
        // 0x110988: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110984) {
            ctx->pc = 0x110990u;
            goto label_110990;
        }
    }
    ctx->pc = 0x11098Cu;
label_11098c:
    // 0x11098c: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x11098cu;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_110990:
    // 0x110990: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x110990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x110994: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110998: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x110998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x11099c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11099Cu;
    {
        const bool branch_taken_0x11099c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1109A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11099Cu;
        // 0x1109a0: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11099c) {
            ctx->pc = 0x1109B4u;
            goto label_1109b4;
        }
    }
    ctx->pc = 0x1109A4u;
    // 0x1109a4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1109a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x1109a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1109a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1109ac: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x1109acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x1109b0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x1109b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_1109b4:
    // 0x1109b4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1109B4u;
    {
        const bool branch_taken_0x1109b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1109B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109B4u;
        // 0x1109b8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109b4) {
            ctx->pc = 0x1109D0u;
            goto label_1109d0;
        }
    }
    ctx->pc = 0x1109BCu;
    // 0x1109bc: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x1109bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1109c0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x1109c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1109c4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x1109c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x1109c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1109C8u;
    {
        const bool branch_taken_0x1109c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109C8u;
        // 0x1109cc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109c8) {
            ctx->pc = 0x1109E4u;
            goto label_1109e4;
        }
    }
    ctx->pc = 0x1109D0u;
label_1109d0:
    // 0x1109d0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x1109d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x1109d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1109d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1109d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1109d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1109dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1109DCu;
    {
        const bool branch_taken_0x1109dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1109E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1109DCu;
        // 0x1109e0: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1109dc) {
            ctx->pc = 0x1109E8u;
            goto label_1109e8;
        }
    }
    ctx->pc = 0x1109E4u;
label_1109e4:
    // 0x1109e4: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x1109e4u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_1109e8:
    // 0x1109e8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1109e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1109ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1109ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1109f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1109f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1109f4: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x1109f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x1109f8: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x1109f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x1109fc: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x1109fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x110a00: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x110a00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x110a04: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x110A04u;
    {
        const bool branch_taken_0x110a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x110A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A04u;
        // 0x110a08: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a04) {
            ctx->pc = 0x110A18u;
            goto label_110a18;
        }
    }
    ctx->pc = 0x110A0Cu;
    // 0x110a0c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x110a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x110a10: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x110a10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x110a14: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x110a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_110a18:
    // 0x110a18: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x110a18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x110a1c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110A1Cu;
    {
        const bool branch_taken_0x110a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A1Cu;
        // 0x110a20: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a1c) {
            ctx->pc = 0x110A38u;
            goto label_110a38;
        }
    }
    ctx->pc = 0x110A24u;
    // 0x110a24: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x110a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x110a28: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x110a28u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x110a2c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x110a2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x110a30: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110A30u;
    {
        const bool branch_taken_0x110a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A30u;
        // 0x110a34: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a30) {
            ctx->pc = 0x110A4Cu;
            goto label_110a4c;
        }
    }
    ctx->pc = 0x110A38u;
label_110a38:
    // 0x110a38: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x110a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x110a3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x110a40: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x110a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110a44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x110A44u;
    {
        const bool branch_taken_0x110a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A44u;
        // 0x110a48: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a44) {
            ctx->pc = 0x110A50u;
            goto label_110a50;
        }
    }
    ctx->pc = 0x110A4Cu;
label_110a4c:
    // 0x110a4c: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x110a4cu;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_110a50:
    // 0x110a50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x110a50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x110a54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110a54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110a58: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x110a58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x110a5c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110A5Cu;
    {
        const bool branch_taken_0x110a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A5Cu;
        // 0x110a60: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a5c) {
            ctx->pc = 0x110A74u;
            goto label_110a74;
        }
    }
    ctx->pc = 0x110A64u;
    // 0x110a64: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x110a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x110a68: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110a68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110a6c: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x110a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x110a70: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x110a70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_110a74:
    // 0x110a74: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110A74u;
    {
        const bool branch_taken_0x110a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A74u;
        // 0x110a78: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a74) {
            ctx->pc = 0x110A90u;
            goto label_110a90;
        }
    }
    ctx->pc = 0x110A7Cu;
    // 0x110a7c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x110a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x110a80: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x110a80u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x110a84: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x110a84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x110a88: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110A88u;
    {
        const bool branch_taken_0x110a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A88u;
        // 0x110a8c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a88) {
            ctx->pc = 0x110AA4u;
            goto label_110aa4;
        }
    }
    ctx->pc = 0x110A90u;
label_110a90:
    // 0x110a90: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x110a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x110a94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x110a98: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x110a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110a9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x110A9Cu;
    {
        const bool branch_taken_0x110a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110A9Cu;
        // 0x110aa0: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110a9c) {
            ctx->pc = 0x110AA8u;
            goto label_110aa8;
        }
    }
    ctx->pc = 0x110AA4u;
label_110aa4:
    // 0x110aa4: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x110aa4u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_110aa8:
    // 0x110aa8: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x110aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x110aac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x110aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x110ab0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110ab4: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x110ab4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x110ab8: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x110ab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x110abc: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x110abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x110ac0: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x110ac0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x110ac4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x110AC4u;
    {
        const bool branch_taken_0x110ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x110AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AC4u;
        // 0x110ac8: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110ac4) {
            ctx->pc = 0x110AD8u;
            goto label_110ad8;
        }
    }
    ctx->pc = 0x110ACCu;
    // 0x110acc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x110accu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x110ad0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110ad0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110ad4: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x110ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_110ad8:
    // 0x110ad8: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x110ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x110adc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110ADCu;
    {
        const bool branch_taken_0x110adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110ADCu;
        // 0x110ae0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110adc) {
            ctx->pc = 0x110AF8u;
            goto label_110af8;
        }
    }
    ctx->pc = 0x110AE4u;
    // 0x110ae4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x110ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x110ae8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x110ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x110aec: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x110aecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x110af0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110AF0u;
    {
        const bool branch_taken_0x110af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AF0u;
        // 0x110af4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110af0) {
            ctx->pc = 0x110B0Cu;
            goto label_110b0c;
        }
    }
    ctx->pc = 0x110AF8u;
label_110af8:
    // 0x110af8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x110af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x110afc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x110b00: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x110b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110b04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x110B04u;
    {
        const bool branch_taken_0x110b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B04u;
        // 0x110b08: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b04) {
            ctx->pc = 0x110B10u;
            goto label_110b10;
        }
    }
    ctx->pc = 0x110B0Cu;
label_110b0c:
    // 0x110b0c: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x110b0cu;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_110b10:
    // 0x110b10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x110b10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x110b14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110b14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110b18: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x110b18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x110b1c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110B1Cu;
    {
        const bool branch_taken_0x110b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B1Cu;
        // 0x110b20: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b1c) {
            ctx->pc = 0x110B34u;
            goto label_110b34;
        }
    }
    ctx->pc = 0x110B24u;
    // 0x110b24: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x110b24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x110b28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110b28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110b2c: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x110b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x110b30: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x110b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_110b34:
    // 0x110b34: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110B34u;
    {
        const bool branch_taken_0x110b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B34u;
        // 0x110b38: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b34) {
            ctx->pc = 0x110B50u;
            goto label_110b50;
        }
    }
    ctx->pc = 0x110B3Cu;
    // 0x110b3c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x110b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x110b40: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x110b40u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x110b44: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x110b44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x110b48: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110B48u;
    {
        const bool branch_taken_0x110b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B48u;
        // 0x110b4c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b48) {
            ctx->pc = 0x110B64u;
            goto label_110b64;
        }
    }
    ctx->pc = 0x110B50u;
label_110b50:
    // 0x110b50: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x110b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x110b54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x110b58: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x110b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110b5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x110B5Cu;
    {
        const bool branch_taken_0x110b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B5Cu;
        // 0x110b60: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b5c) {
            ctx->pc = 0x110B68u;
            goto label_110b68;
        }
    }
    ctx->pc = 0x110B64u;
label_110b64:
    // 0x110b64: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x110b64u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_110b68:
    // 0x110b68: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x110b68u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x110b6c: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x110b6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x110b70: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x110b70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x110b74: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x110b74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x110b78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x110b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110b7c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x110b7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x110b80: 0x70e21b89  pcpyld      $v1, $a3, $v0
    ctx->pc = 0x110b80u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x110b84: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x110b84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x110b88: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x110b88u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x110b8c: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x110b8cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x110b90: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x110b90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x110b94: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x110b94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x110b98: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x110b98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x110b9c: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x110b9cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x110ba0: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x110ba0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x110ba4: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x110ba4u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x110ba8: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x110ba8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x110bac: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x110bacu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x110bb0: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x110bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x110bb4: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x110bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x110bb8: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x110bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x110bbc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x110bbcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x110bc0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x110bc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110bc4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x110bc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x110bc8: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x110bc8u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x110bcc: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x110bccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x110bd0: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x110bd0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x110bd4: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x110bd4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x110bd8: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x110bd8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x110bdc: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x110bdcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x110be0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x110be0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x110be4: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x110be4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x110be8: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x110be8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x110bec: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x110becu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x110bf0: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x110bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x110bf4: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x110bf4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x110bf8: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x110bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x110bfc: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x110bfcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x110c00: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x110c00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x110c04: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x110c04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x110c08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x110c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110c0c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x110c0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x110c10: 0x70e21b89  pcpyld      $v1, $a3, $v0
    ctx->pc = 0x110c10u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x110c14: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x110c14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x110c18: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x110c18u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x110c1c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x110c1cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x110c20: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x110c20u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x110c24: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x110c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x110c28: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x110c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x110c2c: 0xdaa20000  lqc2        $vf2, 0x0($s5)
    ctx->pc = 0x110c2cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
label_110c30:
    // 0x110c30: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x110c30u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x110c34: 0x4be20958  vmulx.xyzw  $vf5, $vf1, $vf2x
    ctx->pc = 0x110c34u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x110c38: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x110c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x110c3c: 0xda010010  lqc2        $vf1, 0x10($s0)
    ctx->pc = 0x110c3cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x110c40: 0x4be20999  vmuly.xyzw  $vf6, $vf1, $vf2y
    ctx->pc = 0x110c40u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x110c44: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x110c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x110c48: 0xda010020  lqc2        $vf1, 0x20($s0)
    ctx->pc = 0x110c48u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x110c4c: 0xfba50030  sqc2        $vf5, 0x30($sp)
    ctx->pc = 0x110c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x110c50: 0x4be209da  vmulz.xyzw  $vf7, $vf1, $vf2z
    ctx->pc = 0x110c50u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x110c54: 0xfa050000  sqc2        $vf5, 0x0($s0)
    ctx->pc = 0x110c54u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x110c58: 0xfba60040  sqc2        $vf6, 0x40($sp)
    ctx->pc = 0x110c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x110c5c: 0xfa060010  sqc2        $vf6, 0x10($s0)
    ctx->pc = 0x110c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x110c60: 0xfba70050  sqc2        $vf7, 0x50($sp)
    ctx->pc = 0x110c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x110c64: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x110C64u;
    {
        const bool branch_taken_0x110c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C64u;
        // 0x110c68: 0xfa070020  sqc2        $vf7, 0x20($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[7]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c64) {
            ctx->pc = 0x110CC8u;
            goto label_110cc8;
        }
    }
    ctx->pc = 0x110C6Cu;
    // 0x110c6c: 0x8622000a  lh          $v0, 0xA($s1)
    ctx->pc = 0x110c6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x110c70: 0x8fa30124  lw          $v1, 0x124($sp)
    ctx->pc = 0x110c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x110c74: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x110c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x110c78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x110c7c: 0xd8430000  lqc2        $vf3, 0x0($v0)
    ctx->pc = 0x110c7cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x110c80: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x110c80u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x110c84: 0xd8440010  lqc2        $vf4, 0x10($v0)
    ctx->pc = 0x110c84u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x110c88: 0x4be519bc  vmulax.xyzw $ACC, $vf3, $vf5x
    ctx->pc = 0x110c88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110c8c: 0x4be520bd  vmadday.xyzw $ACC, $vf4, $vf5y
    ctx->pc = 0x110c8cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110c90: 0x4be5088a  vmaddz.xyzw $vf2, $vf1, $vf5z
    ctx->pc = 0x110c90u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x110c94: 0xfa020000  sqc2        $vf2, 0x0($s0)
    ctx->pc = 0x110c94u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x110c98: 0x4be619bc  vmulax.xyzw $ACC, $vf3, $vf6x
    ctx->pc = 0x110c98u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110c9c: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x110c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x110ca0: 0x4be620bd  vmadday.xyzw $ACC, $vf4, $vf6y
    ctx->pc = 0x110ca0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110ca4: 0x4be6088a  vmaddz.xyzw $vf2, $vf1, $vf6z
    ctx->pc = 0x110ca4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x110ca8: 0x4be719bc  vmulax.xyzw $ACC, $vf3, $vf7x
    ctx->pc = 0x110ca8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110cac: 0xfa020010  sqc2        $vf2, 0x10($s0)
    ctx->pc = 0x110cacu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x110cb0: 0x4be720bd  vmadday.xyzw $ACC, $vf4, $vf7y
    ctx->pc = 0x110cb0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110cb4: 0xfba20070  sqc2        $vf2, 0x70($sp)
    ctx->pc = 0x110cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x110cb8: 0x4be7084a  vmaddz.xyzw $vf1, $vf1, $vf7z
    ctx->pc = 0x110cb8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x110cbc: 0xfa010020  sqc2        $vf1, 0x20($s0)
    ctx->pc = 0x110cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x110cc0: 0xfba10080  sqc2        $vf1, 0x80($sp)
    ctx->pc = 0x110cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x110cc4: 0x0  nop
    ctx->pc = 0x110cc4u;
    // NOP
label_110cc8:
    // 0x110cc8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x110cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x110ccc: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x110cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x110cd0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x110CD0u;
    {
        const bool branch_taken_0x110cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110CD0u;
        // 0x110cd4: 0x8fa4011c  lw          $a0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110cd0) {
            ctx->pc = 0x110D68u;
            goto label_110d68;
        }
    }
    ctx->pc = 0x110CD8u;
    // 0x110cd8: 0x86220008  lh          $v0, 0x8($s1)
    ctx->pc = 0x110cd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x110cdc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x110cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x110ce0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x110ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x110ce4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x110ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110ce8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x110ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x110cec: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x110cecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x110cf0: 0x70021f89  pexew       $v1, $v0
    ctx->pc = 0x110cf0u;
    SET_GPR_VEC(ctx, 3, PS2_PEXEW(GPR_VEC(ctx, 2)));
    // 0x110cf4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x110cf4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x110cf8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x110cf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110cfc: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x110cfcu;
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
    // 0x110d00: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x110d00u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x110d04: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x110d04u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
    // 0x110d08: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x110d08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x110d0c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x110d0cu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[3]);
    // 0x110d10: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x110d10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x110d14: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x110d14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x110d18: 0x70c71b89  pcpyld      $v1, $a2, $a3
    ctx->pc = 0x110d18u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x110d1c: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x110d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x110d20: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x110d20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x110d24: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x110d24u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x110d28: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->pc = 0x110d28u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x110d2c: 0x704324c8  ppacw       $a0, $v0, $v1
    ctx->pc = 0x110d2cu;
    SET_GPR_VEC(ctx, 4, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x110d30: 0xda020010  lqc2        $vf2, 0x10($s0)
    ctx->pc = 0x110d30u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x110d34: 0xda030020  lqc2        $vf3, 0x20($s0)
    ctx->pc = 0x110d34u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x110d38: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x110d38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x110d3c: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x110d3cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x110d40: 0x4be118da  vmulz.xyzw  $vf3, $vf3, $vf1z
    ctx->pc = 0x110d40u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x110d44: 0x4be11099  vmuly.xyzw  $vf2, $vf2, $vf1y
    ctx->pc = 0x110d44u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x110d48: 0xfa040000  sqc2        $vf4, 0x0($s0)
    ctx->pc = 0x110d48u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x110d4c: 0xfa020010  sqc2        $vf2, 0x10($s0)
    ctx->pc = 0x110d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x110d50: 0xfa030020  sqc2        $vf3, 0x20($s0)
    ctx->pc = 0x110d50u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x110d54: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x110d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x110d58: 0xfba10100  sqc2        $vf1, 0x100($sp)
    ctx->pc = 0x110d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x110d5c: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
    ctx->pc = 0x110d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x110d60: 0xfba200b0  sqc2        $vf2, 0xB0($sp)
    ctx->pc = 0x110d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x110d64: 0xfba300c0  sqc2        $vf3, 0xC0($sp)
    ctx->pc = 0x110d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[3]));
label_110d68:
    // 0x110d68: 0x8fa50130  lw          $a1, 0x130($sp)
    ctx->pc = 0x110d68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x110d6c: 0xb41024  and         $v0, $a1, $s4
    ctx->pc = 0x110d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x110d70: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110D70u;
    {
        const bool branch_taken_0x110d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D70u;
        // 0x110d74: 0x8fa60118  lw          $a2, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110d70) {
            ctx->pc = 0x110D84u;
            goto label_110d84;
        }
    }
    ctx->pc = 0x110D78u;
    // 0x110d78: 0x2661021  addu        $v0, $s3, $a2
    ctx->pc = 0x110d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x110d7c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x110d7cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x110d80: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x110d80u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
label_110d84:
    // 0x110d84: 0x141027  nor         $v0, $zero, $s4
    ctx->pc = 0x110d84u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 20)));
    // 0x110d88: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x110d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x110d8c: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x110d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x110d90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x110D90u;
    {
        const bool branch_taken_0x110d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D90u;
        // 0x110d94: 0x3074ffff  andi        $s4, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110d90) {
            ctx->pc = 0x110DA4u;
            goto label_110da4;
        }
    }
    ctx->pc = 0x110D98u;
label_110d98:
    // 0x110d98: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x110d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x110d9c: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x110d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x110da0: 0x3074fff0  andi        $s4, $v1, 0xFFF0
    ctx->pc = 0x110da0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
label_110da4:
    // 0x110da4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x110da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x110da8: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x110da8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x110dac: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x110dacu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x110db0: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x110db0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x110db4: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x110db4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x110db8: 0x1640fec9  bnez        $s2, . + 4 + (-0x137 << 2)
    ctx->pc = 0x110DB8u;
    {
        const bool branch_taken_0x110db8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x110DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110DB8u;
        // 0x110dbc: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110db8) {
            ctx->pc = 0x1108E0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1108e0;
        }
    }
    ctx->pc = 0x110DC0u;
label_110dc0:
    // 0x110dc0: 0x8fa20138  lw          $v0, 0x138($sp)
    ctx->pc = 0x110dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x110dc4: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x110dc4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x110dc8: 0x8fa70134  lw          $a3, 0x134($sp)
    ctx->pc = 0x110dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x110dcc: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x110dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x110dd0: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x110dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x110dd4: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x110dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x110dd8: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x110dd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x110ddc: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x110ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    // 0x110de0: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x110de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x110de4: 0xafa70134  sw          $a3, 0x134($sp)
    ctx->pc = 0x110de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 7));
    // 0x110de8: 0x2e4102b  sltu        $v0, $s7, $a0
    ctx->pc = 0x110de8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x110dec: 0x1440fea6  bnez        $v0, . + 4 + (-0x15A << 2)
    ctx->pc = 0x110DECu;
    {
        const bool branch_taken_0x110dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110DECu;
        // 0x110df0: 0xafa3013c  sw          $v1, 0x13C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110dec) {
            ctx->pc = 0x110888u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_110888;
        }
    }
    ctx->pc = 0x110DF4u;
label_110df4:
    // 0x110df4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x110df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x110df8: 0x8fa50114  lw          $a1, 0x114($sp)
    ctx->pc = 0x110df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x110dfc: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x110dfcu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x110e00: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x110e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x110e04: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x110e04u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x110e08: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x110e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x110e0c: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x110e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x110e10: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x110e10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x110e14: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x110e14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x110e18: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x110e18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x110e1c: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x110e1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x110e20: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x110e20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x110e24: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x110e24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x110e28: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x110e28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x110e2c: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x110e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x110e30: 0xfca00040  sd          $zero, 0x40($a1)
    ctx->pc = 0x110e30u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 64), GPR_U64(ctx, 0));
    // 0x110e34: 0x3e00008  jr          $ra
    ctx->pc = 0x110E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E34u;
        // 0x110e38: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110E3Cu;
    // 0x110e3c: 0x0  nop
    ctx->pc = 0x110e3cu;
    // NOP
    ctx->pc = 0x110e40u;
}
