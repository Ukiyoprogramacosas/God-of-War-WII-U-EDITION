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

// Function: func_00269848
// Address: 0x269848 - 0x269988
void func_00269848_0x269848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00269848_0x269848");
#endif

    switch (ctx->pc) {
        case 0x26988cu: goto label_26988c;
        case 0x269894u: goto label_269894;
        case 0x2698b8u: goto label_2698b8;
        case 0x2698f4u: goto label_2698f4;
        case 0x269930u: goto label_269930;
        case 0x269948u: goto label_269948;
        case 0x26995cu: goto label_26995c;
        default: break;
    }

    ctx->pc = 0x269848u;

    // 0x269848: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x269848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x26984c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x26984cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x269850: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x269850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x269854: 0x24423a50  addiu       $v0, $v0, 0x3A50
    ctx->pc = 0x269854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14928));
    // 0x269858: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x269858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x26985c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26985cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269860: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x269860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x269864: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x269864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x269868: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x269868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x26986c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x26986cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269870: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x269870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x269874: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x269874u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269878: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x269878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x26987c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26987cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x269880: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x269880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x269884: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x269884u;
    SET_GPR_U32(ctx, 31, 0x26988Cu);
    ctx->pc = 0x269888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269884u;
    // 0x269888: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x269884u, 0x26988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26988Cu;
label_26988c:
    // 0x26988c: 0xc04060a  jal         func_101828
    ctx->pc = 0x26988Cu;
    SET_GPR_U32(ctx, 31, 0x269894u);
    ctx->pc = 0x269890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26988Cu;
    // 0x269890: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x26988Cu, 0x269894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269894u;
label_269894:
    // 0x269894: 0x8e130068  lw          $s3, 0x68($s0)
    ctx->pc = 0x269894u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x269898: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x269898u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26989c: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x26989cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2698a0: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x2698A0u;
    {
        const bool branch_taken_0x2698a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2698A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2698A0u;
        // 0x2698a4: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2698a0) {
            ctx->pc = 0x269900u;
            goto label_269900;
        }
    }
    ctx->pc = 0x2698A8u;
    // 0x2698a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2698a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698ac: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x2698acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698b0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2698b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2698b4: 0x0  nop
    ctx->pc = 0x2698b4u;
    // NOP
label_2698b8:
    // 0x2698b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2698b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2698bc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2698bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2698c0: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x2698c0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2698c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2698C4u;
    {
        const bool branch_taken_0x2698c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2698c4) {
            ctx->pc = 0x2698C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2698C4u;
            // 0x2698c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2698CCu;
            goto label_2698cc;
        }
    }
    ctx->pc = 0x2698CCu;
label_2698cc:
    // 0x2698cc: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x2698ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2698d0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2698d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2698d4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x2698d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2698d8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2698d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2698dc: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2698dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2698e0: 0x1812  mflo        $v1
    ctx->pc = 0x2698e0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2698e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2698e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2698e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2698e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2698ec: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2698ECu;
    SET_GPR_U32(ctx, 31, 0x2698F4u);
    ctx->pc = 0x2698F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2698ECu;
    // 0x2698f0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2698ECu, 0x2698F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2698F4u;
label_2698f4:
    // 0x2698f4: 0x2b3102b  sltu        $v0, $s5, $s3
    ctx->pc = 0x2698f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2698f8: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2698F8u;
    {
        const bool branch_taken_0x2698f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2698f8) {
            ctx->pc = 0x2698FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2698F8u;
            // 0x2698fc: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2698B8u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_2698b8;
        }
    }
    ctx->pc = 0x269900u;
label_269900:
    // 0x269900: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x269900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x269904: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x269904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x269908: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x269908u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x26990c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x26990Cu;
    {
        const bool branch_taken_0x26990c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26990c) {
            ctx->pc = 0x269910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26990Cu;
            // 0x269910: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x269914u;
            goto label_269914;
        }
    }
    ctx->pc = 0x269914u;
label_269914:
    // 0x269914: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x269914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x269918: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x269918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x26991c: 0x1812  mflo        $v1
    ctx->pc = 0x26991cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x269920: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x269920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x269924: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x269924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x269928: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x269928u;
    SET_GPR_U32(ctx, 31, 0x269930u);
    ctx->pc = 0x26992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269928u;
    // 0x26992c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x269928u, 0x269930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269930u;
label_269930:
    // 0x269930: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x269930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x269934: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x269934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269938: 0x24423a98  addiu       $v0, $v0, 0x3A98
    ctx->pc = 0x269938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15000));
    // 0x26993c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26993cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269940: 0xc08eba0  jal         func_23AE80
    ctx->pc = 0x269940u;
    SET_GPR_U32(ctx, 31, 0x269948u);
    ctx->pc = 0x269944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269940u;
    // 0x269944: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE80u, 0x269940u, 0x269948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269948u;
label_269948:
    // 0x269948: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x269948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
    // 0x26994c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x26994Cu;
    {
        const bool branch_taken_0x26994c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26994c) {
            ctx->pc = 0x269950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26994Cu;
            // 0x269950: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269960u;
            goto label_269960;
        }
    }
    ctx->pc = 0x269954u;
    // 0x269954: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x269954u;
    SET_GPR_U32(ctx, 31, 0x26995Cu);
    ctx->pc = 0x269958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269954u;
    // 0x269958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x269954u, 0x26995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26995Cu;
label_26995c:
    // 0x26995c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x26995cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_269960:
    // 0x269960: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x269960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x269964: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x269964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x269968: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x269968u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26996c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x26996cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269970: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x269970u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269974: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x269974u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x269978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26997c: 0x3e00008  jr          $ra
    ctx->pc = 0x26997Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26997Cu;
        // 0x269980: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26997Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269984u;
    // 0x269984: 0x0  nop
    ctx->pc = 0x269984u;
    // NOP
    ctx->pc = 0x269988u;
}
