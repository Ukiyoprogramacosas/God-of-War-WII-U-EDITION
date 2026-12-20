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

// Function: func_0015CCB0
// Address: 0x15ccb0 - 0x15d160
void func_0015CCB0_0x15ccb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015CCB0_0x15ccb0");
#endif

    switch (ctx->pc) {
        case 0x15cd50u: goto label_15cd50;
        case 0x15cd80u: goto label_15cd80;
        case 0x15cdc8u: goto label_15cdc8;
        case 0x15ce4cu: goto label_15ce4c;
        case 0x15ce70u: goto label_15ce70;
        case 0x15ce9cu: goto label_15ce9c;
        case 0x15d040u: goto label_15d040;
        default: break;
    }

    ctx->pc = 0x15ccb0u;

    // 0x15ccb0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x15ccb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x15ccb4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x15ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x15ccb8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x15ccb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x15ccbc: 0x8c52104c  lw          $s2, 0x104C($v0)
    ctx->pc = 0x15ccbcu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x33104Cu));
    // 0x15ccc0: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x15ccc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x15ccc4: 0x26420360  addiu       $v0, $s2, 0x360
    ctx->pc = 0x15ccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 864));
    // 0x15ccc8: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x15ccc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x15cccc: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x15ccccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x15ccd0: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x15ccd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x15ccd4: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x15ccd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x15ccd8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x15ccd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x15ccdc: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x15ccdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x15cce0: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x15cce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x15cce4: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x15cce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x15cce8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x15cce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x15ccec: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x15ccecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x15ccf0: 0x8e420360  lw          $v0, 0x360($s2)
    ctx->pc = 0x15ccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 864)));
    // 0x15ccf4: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x15CCF4u;
    {
        const bool branch_taken_0x15ccf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15ccf4) {
            ctx->pc = 0x15CCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CCF4u;
            // 0x15ccf8: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CD00u;
            goto label_15cd00;
        }
    }
    ctx->pc = 0x15CCFCu;
    // 0x15ccfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15ccfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15cd00:
    // 0x15cd00: 0x1040010c  beqz        $v0, . + 4 + (0x10C << 2)
    ctx->pc = 0x15CD00u;
    {
        const bool branch_taken_0x15cd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CD00u;
        // 0x15cd04: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cd00) {
            ctx->pc = 0x15D134u;
            goto label_15d134;
        }
    }
    ctx->pc = 0x15CD08u;
    // 0x15cd08: 0x8e5e03ac  lw          $fp, 0x3AC($s2)
    ctx->pc = 0x15cd08u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 940)));
    // 0x15cd0c: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x15cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x15cd10: 0x3c21024  and         $v0, $fp, $v0
    ctx->pc = 0x15cd10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    // 0x15cd14: 0x10400107  beqz        $v0, . + 4 + (0x107 << 2)
    ctx->pc = 0x15CD14u;
    {
        const bool branch_taken_0x15cd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CD14u;
        // 0x15cd18: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cd14) {
            ctx->pc = 0x15D134u;
            goto label_15d134;
        }
    }
    ctx->pc = 0x15CD1Cu;
    // 0x15cd1c: 0x8c930024  lw          $s3, 0x24($a0)
    ctx->pc = 0x15cd1cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x15cd20: 0x8c441068  lw          $a0, 0x1068($v0)
    ctx->pc = 0x15cd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4200)));
    // 0x15cd24: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x15cd24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x15cd28: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x15cd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x15cd2c: 0x8c761058  lw          $s6, 0x1058($v1)
    ctx->pc = 0x15cd2cu;
    SET_GPR_S32(ctx, 22, (int32_t)FAST_READ32(0x331058u));
    // 0x15cd30: 0x8c57e8c8  lw          $s7, -0x1738($v0)
    ctx->pc = 0x15cd30u;
    SET_GPR_S32(ctx, 23, (int32_t)FAST_READ32(0x32E8C8u));
    // 0x15cd34: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x15cd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15cd38: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x15cd38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x15cd3c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x15cd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x15cd40: 0x126000fc  beqz        $s3, . + 4 + (0xFC << 2)
    ctx->pc = 0x15CD40u;
    {
        const bool branch_taken_0x15cd40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CD40u;
        // 0x15cd44: 0xafb2000c  sw          $s2, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cd40) {
            ctx->pc = 0x15D134u;
            goto label_15d134;
        }
    }
    ctx->pc = 0x15CD48u;
    // 0x15cd48: 0x2662fff8  addiu       $v0, $s3, -0x8
    ctx->pc = 0x15cd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
    // 0x15cd4c: 0x0  nop
    ctx->pc = 0x15cd4cu;
    // NOP
label_15cd50:
    // 0x15cd50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15cd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cd54: 0x53200b  movn        $a0, $v0, $s3
    ctx->pc = 0x15cd54u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x15cd58: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x15cd58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x15cd5c: 0x544000f2  bnel        $v0, $zero, . + 4 + (0xF2 << 2)
    ctx->pc = 0x15CD5Cu;
    {
        const bool branch_taken_0x15cd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15cd5c) {
            ctx->pc = 0x15CD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CD5Cu;
            // 0x15cd60: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D128u;
            goto label_15d128;
        }
    }
    ctx->pc = 0x15CD64u;
    // 0x15cd64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15cd64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cd68: 0x8e2200d8  lw          $v0, 0xD8($s1)
    ctx->pc = 0x15cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
    // 0x15cd6c: 0x3c21024  and         $v0, $fp, $v0
    ctx->pc = 0x15cd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    // 0x15cd70: 0x504000ed  beql        $v0, $zero, . + 4 + (0xED << 2)
    ctx->pc = 0x15CD70u;
    {
        const bool branch_taken_0x15cd70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cd70) {
            ctx->pc = 0x15CD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CD70u;
            // 0x15cd74: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D128u;
            goto label_15d128;
        }
    }
    ctx->pc = 0x15CD78u;
    // 0x15cd78: 0xc04c0ae  jal         func_1302B8
    ctx->pc = 0x15CD78u;
    SET_GPR_U32(ctx, 31, 0x15CD80u);
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x15CD78u, 0x15CD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CD80u;
label_15cd80:
    // 0x15cd80: 0x504000e9  beql        $v0, $zero, . + 4 + (0xE9 << 2)
    ctx->pc = 0x15CD80u;
    {
        const bool branch_taken_0x15cd80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cd80) {
            ctx->pc = 0x15CD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CD80u;
            // 0x15cd84: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D128u;
            goto label_15d128;
        }
    }
    ctx->pc = 0x15CD88u;
    // 0x15cd88: 0x8e220160  lw          $v0, 0x160($s1)
    ctx->pc = 0x15cd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x15cd8c: 0x504000e6  beql        $v0, $zero, . + 4 + (0xE6 << 2)
    ctx->pc = 0x15CD8Cu;
    {
        const bool branch_taken_0x15cd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cd8c) {
            ctx->pc = 0x15CD90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CD8Cu;
            // 0x15cd90: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D128u;
            goto label_15d128;
        }
    }
    ctx->pc = 0x15CD94u;
    // 0x15cd94: 0xde2200c0  ld          $v0, 0xC0($s1)
    ctx->pc = 0x15cd94u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x15cd98: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x15cd98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x15cd9c: 0x31bfc  dsll32      $v1, $v1, 15
    ctx->pc = 0x15cd9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 15));
    // 0x15cda0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x15cda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x15cda4: 0x5440009c  bnel        $v0, $zero, . + 4 + (0x9C << 2)
    ctx->pc = 0x15CDA4u;
    {
        const bool branch_taken_0x15cda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15cda4) {
            ctx->pc = 0x15CDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CDA4u;
            // 0x15cda8: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D018u;
            goto label_15d018;
        }
    }
    ctx->pc = 0x15CDACu;
    // 0x15cdac: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x15cdacu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x15cdb0: 0xde220068  ld          $v0, 0x68($s1)
    ctx->pc = 0x15cdb0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x15cdb4: 0xde85bdf8  ld          $a1, -0x4208($s4)
    ctx->pc = 0x15cdb4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x29BDF8u));
    // 0x15cdb8: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15CDB8u;
    {
        const bool branch_taken_0x15cdb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x15cdb8) {
            ctx->pc = 0x15CDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CDB8u;
            // 0x15cdbc: 0x7a240120  lq          $a0, 0x120($s1) (Delay Slot)
            SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CDCCu;
            goto label_15cdcc;
        }
    }
    ctx->pc = 0x15CDC0u;
    // 0x15cdc0: 0xc056f5e  jal         func_15BD78
    ctx->pc = 0x15CDC0u;
    SET_GPR_U32(ctx, 31, 0x15CDC8u);
    ctx->pc = 0x15CDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CDC0u;
    // 0x15cdc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BD78u, 0x15CDC0u, 0x15CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CDC8u;
label_15cdc8:
    // 0x15cdc8: 0x7a240120  lq          $a0, 0x120($s1)
    ctx->pc = 0x15cdc8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 288)));
label_15cdcc:
    // 0x15cdcc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x15cdccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cdd0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x15cdd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15cdd4: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x15cdd4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x15cdd8: 0x7fa40060  sq          $a0, 0x60($sp)
    ctx->pc = 0x15cdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 4));
    // 0x15cddc: 0x4b020043  vaddw.x     $vf1, $vf0, $vf2w
    ctx->pc = 0x15cddcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x15cde0: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x15cde0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x15cde4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15cde4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15cde8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x15cde8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15cdec: 0x45000087  bc1f        . + 4 + (0x87 << 2)
    ctx->pc = 0x15CDECu;
    {
        const bool branch_taken_0x15cdec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x15cdec) {
            ctx->pc = 0x15D00Cu;
            goto label_15d00c;
        }
    }
    ctx->pc = 0x15CDF4u;
    // 0x15cdf4: 0x7fa40070  sq          $a0, 0x70($sp)
    ctx->pc = 0x15cdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 4));
    // 0x15cdf8: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x15cdf8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x15cdfc: 0x48a41800  qmtc2.ni    $a0, $vf3
    ctx->pc = 0x15cdfcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x15ce00: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x15ce00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x15ce04: 0x8e420360  lw          $v0, 0x360($s2)
    ctx->pc = 0x15ce04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 864)));
    // 0x15ce08: 0x4a230b3c  vmove.w     $vf3, $vf1
    ctx->pc = 0x15ce08u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
    // 0x15ce0c: 0xfba30070  sqc2        $vf3, 0x70($sp)
    ctx->pc = 0x15ce0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x15ce10: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15CE10u;
    {
        const bool branch_taken_0x15ce10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x15CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE10u;
        // 0x15ce14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ce10) {
            ctx->pc = 0x15CE20u;
            goto label_15ce20;
        }
    }
    ctx->pc = 0x15CE18u;
    // 0x15ce18: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x15ce18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x15ce1c: 0x0  nop
    ctx->pc = 0x15ce1cu;
    // NOP
label_15ce20:
    // 0x15ce20: 0x86030060  lh          $v1, 0x60($s0)
    ctx->pc = 0x15ce20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x15ce24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15ce24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15ce28: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15CE28u;
    {
        const bool branch_taken_0x15ce28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x15CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE28u;
        // 0x15ce2c: 0xde85bdf8  ld          $a1, -0x4208($s4) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 20), 4294950392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ce28) {
            ctx->pc = 0x15CE38u;
            goto label_15ce38;
        }
    }
    ctx->pc = 0x15CE30u;
    // 0x15ce30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15CE30u;
    {
        const bool branch_taken_0x15ce30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE30u;
        // 0x15ce34: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ce30) {
            ctx->pc = 0x15CE50u;
            goto label_15ce50;
        }
    }
    ctx->pc = 0x15CE38u;
label_15ce38:
    // 0x15ce38: 0xde020068  ld          $v0, 0x68($s0)
    ctx->pc = 0x15ce38u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x15ce3c: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15CE3Cu;
    {
        const bool branch_taken_0x15ce3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x15ce3c) {
            ctx->pc = 0x15CE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CE3Cu;
            // 0x15ce40: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CE50u;
            goto label_15ce50;
        }
    }
    ctx->pc = 0x15CE44u;
    // 0x15ce44: 0xc04c0f4  jal         func_1303D0
    ctx->pc = 0x15CE44u;
    SET_GPR_U32(ctx, 31, 0x15CE4Cu);
    ctx->pc = 0x15CE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CE44u;
    // 0x15ce48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x15CE44u, 0x15CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CE4Cu;
label_15ce4c:
    // 0x15ce4c: 0x26050070  addiu       $a1, $s0, 0x70
    ctx->pc = 0x15ce4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_15ce50:
    // 0x15ce50: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x15ce50u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x15ce54: 0xde0200f0  ld          $v0, 0xF0($s0)
    ctx->pc = 0x15ce54u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x15ce58: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x15ce58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x15ce5c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x15CE5Cu;
    {
        const bool branch_taken_0x15ce5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE5Cu;
        // 0x15ce60: 0xdba20070  lqc2        $vf2, 0x70($sp) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ce5c) {
            ctx->pc = 0x15CEA0u;
            goto label_15cea0;
        }
    }
    ctx->pc = 0x15CE64u;
    // 0x15ce64: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x15ce64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15ce68: 0xc0614c6  jal         func_185318
    ctx->pc = 0x15CE68u;
    SET_GPR_U32(ctx, 31, 0x15CE70u);
    ctx->pc = 0x15CE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CE68u;
    // 0x15ce6c: 0xfe0300f0  sd          $v1, 0xF0($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 240), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185318u, 0x15CE68u, 0x15CE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CE70u;
label_15ce70:
    // 0x15ce70: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x15ce70u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ce74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ce74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ce78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15ce78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ce7c: 0x7e0200b0  sq          $v0, 0xB0($s0)
    ctx->pc = 0x15ce7cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 2));
    // 0x15ce80: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x15ce80u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ce84: 0x7e0200c0  sq          $v0, 0xC0($s0)
    ctx->pc = 0x15ce84u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), GPR_VEC(ctx, 2));
    // 0x15ce88: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x15ce88u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15ce8c: 0x7e0200d0  sq          $v0, 0xD0($s0)
    ctx->pc = 0x15ce8cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 208), GPR_VEC(ctx, 2));
    // 0x15ce90: 0x7ba20040  lq          $v0, 0x40($sp)
    ctx->pc = 0x15ce90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15ce94: 0xc08ed6e  jal         func_23B5B8
    ctx->pc = 0x15CE94u;
    SET_GPR_U32(ctx, 31, 0x15CE9Cu);
    ctx->pc = 0x15CE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CE94u;
    // 0x15ce98: 0x7e0200e0  sq          $v0, 0xE0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 224), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B5B8u, 0x15CE94u, 0x15CE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CE9Cu;
label_15ce9c:
    // 0x15ce9c: 0xdba20070  lqc2        $vf2, 0x70($sp)
    ctx->pc = 0x15ce9cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_15cea0:
    // 0x15cea0: 0x260200b0  addiu       $v0, $s0, 0xB0
    ctx->pc = 0x15cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x15cea4: 0xda0100b0  lqc2        $vf1, 0xB0($s0)
    ctx->pc = 0x15cea4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x15cea8: 0x4be209bc  vmulax.xyzw $ACC, $vf1, $vf2x
    ctx->pc = 0x15cea8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x15ceac: 0xd8410010  lqc2        $vf1, 0x10($v0)
    ctx->pc = 0x15ceacu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x15ceb0: 0x4be208bd  vmadday.xyzw $ACC, $vf1, $vf2y
    ctx->pc = 0x15ceb0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x15ceb4: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x15ceb4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x15ceb8: 0x4be208be  vmaddaz.xyzw $ACC, $vf1, $vf2z
    ctx->pc = 0x15ceb8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x15cebc: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x15cebcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x15cec0: 0x4be2084b  vmaddw.xyzw $vf1, $vf1, $vf2w
    ctx->pc = 0x15cec0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x15cec4: 0xdba30060  lqc2        $vf3, 0x60($sp)
    ctx->pc = 0x15cec4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15cec8: 0x4a23089b  vmulw.w     $vf2, $vf1, $vf3w
    ctx->pc = 0x15cec8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x15cecc: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x15ceccu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x15ced0: 0x70031789  pexew       $v0, $v1
    ctx->pc = 0x15ced0u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 3)));
    // 0x15ced4: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x15ced4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x15ced8: 0x4b020083  vaddw.x     $vf2, $vf0, $vf2w
    ctx->pc = 0x15ced8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x15cedc: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x15cedcu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x15cee0: 0xc6450384  lwc1        $f5, 0x384($s2)
    ctx->pc = 0x15cee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 900)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x15cee4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x15cee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x15cee8: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x15cee8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x15ceec: 0x46032081  sub.s       $f2, $f4, $f3
    ctx->pc = 0x15ceecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x15cef0: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x15cef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x15cef4: 0x44843000  mtc1        $a0, $f6
    ctx->pc = 0x15cef4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x15cef8: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x15cef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x15cefc: 0x700417c9  prot3w      $v0, $a0
    ctx->pc = 0x15cefcu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 4)));
    // 0x15cf00: 0x44823800  mtc1        $v0, $f7
    ctx->pc = 0x15cf00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x15cf04: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x15cf04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cf08: 0x46022836  c.le.s      $f5, $f2
    ctx->pc = 0x15cf08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15cf0c: 0x0  nop
    ctx->pc = 0x15cf0cu;
    // NOP
    // 0x15cf10: 0x4501002d  bc1t        . + 4 + (0x2D << 2)
    ctx->pc = 0x15CF10u;
    {
        const bool branch_taken_0x15cf10 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x15CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF10u;
        // 0x15cf14: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cf10) {
            ctx->pc = 0x15CFC8u;
            goto label_15cfc8;
        }
    }
    ctx->pc = 0x15CF18u;
    // 0x15cf18: 0x46032000  add.s       $f0, $f4, $f3
    ctx->pc = 0x15cf18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x15cf1c: 0xc6410388  lwc1        $f1, 0x388($s2)
    ctx->pc = 0x15cf1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 904)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15cf20: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x15cf20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15cf24: 0x0  nop
    ctx->pc = 0x15cf24u;
    // NOP
    // 0x15cf28: 0x45010036  bc1t        . + 4 + (0x36 << 2)
    ctx->pc = 0x15CF28u;
    {
        const bool branch_taken_0x15cf28 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x15CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF28u;
        // 0x15cf2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cf28) {
            ctx->pc = 0x15D004u;
            goto label_15d004;
        }
    }
    ctx->pc = 0x15CF30u;
    // 0x15cf30: 0x46050034  c.lt.s      $f0, $f5
    ctx->pc = 0x15cf30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15cf34: 0x0  nop
    ctx->pc = 0x15cf34u;
    // NOP
    // 0x15cf38: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x15CF38u;
    {
        const bool branch_taken_0x15cf38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15cf38) {
            ctx->pc = 0x15CF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CF38u;
            // 0x15cf3c: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CF40u;
            goto label_15cf40;
        }
    }
    ctx->pc = 0x15CF40u;
label_15cf40:
    // 0x15cf40: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x15cf40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15cf44: 0x0  nop
    ctx->pc = 0x15cf44u;
    // NOP
    // 0x15cf48: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x15CF48u;
    {
        const bool branch_taken_0x15cf48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15cf48) {
            ctx->pc = 0x15CF4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CF48u;
            // 0x15cf4c: 0x34630010  ori         $v1, $v1, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CF50u;
            goto label_15cf50;
        }
    }
    ctx->pc = 0x15CF50u;
label_15cf50:
    // 0x15cf50: 0xc64002c0  lwc1        $f0, 0x2C0($s2)
    ctx->pc = 0x15cf50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cf54: 0xc64102c8  lwc1        $f1, 0x2C8($s2)
    ctx->pc = 0x15cf54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15cf58: 0x46003082  mul.s       $f2, $f6, $f0
    ctx->pc = 0x15cf58u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x15cf5c: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x15cf5cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x15cf60: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x15cf60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x15cf64: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x15cf64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x15cf68: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x15cf68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15cf6c: 0x0  nop
    ctx->pc = 0x15cf6cu;
    // NOP
    // 0x15cf70: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x15CF70u;
    {
        const bool branch_taken_0x15cf70 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x15CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CF70u;
        // 0x15cf74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cf70) {
            ctx->pc = 0x15D004u;
            goto label_15d004;
        }
    }
    ctx->pc = 0x15CF78u;
    // 0x15cf78: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x15cf78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x15cf7c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x15cf7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15cf80: 0x0  nop
    ctx->pc = 0x15cf80u;
    // NOP
    // 0x15cf84: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x15CF84u;
    {
        const bool branch_taken_0x15cf84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15cf84) {
            ctx->pc = 0x15CF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CF84u;
            // 0x15cf88: 0x34630001  ori         $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CF8Cu;
            goto label_15cf8c;
        }
    }
    ctx->pc = 0x15CF8Cu;
label_15cf8c:
    // 0x15cf8c: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x15cf8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x15cf90: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x15cf90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15cf94: 0x0  nop
    ctx->pc = 0x15cf94u;
    // NOP
    // 0x15cf98: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x15CF98u;
    {
        const bool branch_taken_0x15cf98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15cf98) {
            ctx->pc = 0x15CF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CF98u;
            // 0x15cf9c: 0x34630002  ori         $v1, $v1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CFA0u;
            goto label_15cfa0;
        }
    }
    ctx->pc = 0x15CFA0u;
label_15cfa0:
    // 0x15cfa0: 0xc64002d4  lwc1        $f0, 0x2D4($s2)
    ctx->pc = 0x15cfa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15cfa4: 0xc64102d8  lwc1        $f1, 0x2D8($s2)
    ctx->pc = 0x15cfa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15cfa8: 0x46003882  mul.s       $f2, $f7, $f0
    ctx->pc = 0x15cfa8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x15cfac: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x15cfacu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x15cfb0: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x15cfb0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x15cfb4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x15cfb4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x15cfb8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x15cfb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15cfbc: 0x0  nop
    ctx->pc = 0x15cfbcu;
    // NOP
    // 0x15cfc0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x15CFC0u;
    {
        const bool branch_taken_0x15cfc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x15cfc0) {
            ctx->pc = 0x15CFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CFC0u;
            // 0x15cfc4: 0x46020800  add.s       $f0, $f1, $f2 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CFD0u;
            goto label_15cfd0;
        }
    }
    ctx->pc = 0x15CFC8u;
label_15cfc8:
    // 0x15cfc8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x15CFC8u;
    {
        const bool branch_taken_0x15cfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CFC8u;
        // 0x15cfcc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cfc8) {
            ctx->pc = 0x15D004u;
            goto label_15d004;
        }
    }
    ctx->pc = 0x15CFD0u;
label_15cfd0:
    // 0x15cfd0: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x15cfd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15cfd4: 0x0  nop
    ctx->pc = 0x15cfd4u;
    // NOP
    // 0x15cfd8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x15CFD8u;
    {
        const bool branch_taken_0x15cfd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15cfd8) {
            ctx->pc = 0x15CFDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CFD8u;
            // 0x15cfdc: 0x34630008  ori         $v1, $v1, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CFE0u;
            goto label_15cfe0;
        }
    }
    ctx->pc = 0x15CFE0u;
label_15cfe0:
    // 0x15cfe0: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x15cfe0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x15cfe4: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x15cfe4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15cfe8: 0x0  nop
    ctx->pc = 0x15cfe8u;
    // NOP
    // 0x15cfec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x15CFECu;
    {
        const bool branch_taken_0x15cfec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15cfec) {
            ctx->pc = 0x15CFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15CFECu;
            // 0x15cff0: 0x34630004  ori         $v1, $v1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15CFF4u;
            goto label_15cff4;
        }
    }
    ctx->pc = 0x15CFF4u;
label_15cff4:
    // 0x15cff4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x15cff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15cff8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15cff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cffc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x15cffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x15d000: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x15d000u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_15d004:
    // 0x15d004: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15d004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d008: 0x45a80b  movn        $s5, $v0, $a1
    ctx->pc = 0x15d008u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_15d00c:
    // 0x15d00c: 0x56a00046  bnel        $s5, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x15D00Cu;
    {
        const bool branch_taken_0x15d00c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d00c) {
            ctx->pc = 0x15D010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D00Cu;
            // 0x15d010: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D128u;
            goto label_15d128;
        }
    }
    ctx->pc = 0x15D014u;
    // 0x15d014: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x15d014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_15d018:
    // 0x15d018: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x15d018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x15d01c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x15d01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x15d020: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x15D020u;
    {
        const bool branch_taken_0x15d020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d020) {
            ctx->pc = 0x15D024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D020u;
            // 0x15d024: 0x8e2600d4  lw          $a2, 0xD4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D048u;
            goto label_15d048;
        }
    }
    ctx->pc = 0x15D028u;
    // 0x15d028: 0x8e2200d0  lw          $v0, 0xD0($s1)
    ctx->pc = 0x15d028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x15d02c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x15d02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15d030: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15d030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15d034: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x15d034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x15d038: 0xc059afa  jal         func_166BE8
    ctx->pc = 0x15D038u;
    SET_GPR_U32(ctx, 31, 0x15D040u);
    ctx->pc = 0x15D03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D038u;
    // 0x15d03c: 0x8c440038  lw          $a0, 0x38($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166BE8u, 0x15D038u, 0x15D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D040u;
label_15d040:
    // 0x15d040: 0x8e2600d4  lw          $a2, 0xD4($s1)
    ctx->pc = 0x15d040u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
    // 0x15d044: 0x0  nop
    ctx->pc = 0x15d044u;
    // NOP
label_15d048:
    // 0x15d048: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x15d048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x15d04c: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x15d04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x15d050: 0x8e270170  lw          $a3, 0x170($s1)
    ctx->pc = 0x15d050u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x15d054: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x15d054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x15d058: 0x2c52818  mult        $a1, $s6, $a1
    ctx->pc = 0x15d058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x15d05c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x15d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x15d060: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x15d060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x15d064: 0x26e30024  addiu       $v1, $s7, 0x24
    ctx->pc = 0x15d064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 36));
    // 0x15d068: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15d068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15d06c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15d06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15d070: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15d070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15d074: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x15d074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15d078: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15d078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15d07c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x15d07cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x15d080: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x15d080u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x15d084: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x15d084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x15d088: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x15d088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x15d08c: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x15d08cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x15d090: 0x24050118  addiu       $a1, $zero, 0x118
    ctx->pc = 0x15d090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
    // 0x15d094: 0x8c62105c  lw          $v0, 0x105C($v1)
    ctx->pc = 0x15d094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4188)));
    // 0x15d098: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x15d098u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15d09c: 0x2c51818  mult        $v1, $s6, $a1
    ctx->pc = 0x15d09cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x15d0a0: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x15d0a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15d0a4: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x15d0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x15d0a8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x15d0a8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d0ac: 0x92402  srl         $a0, $t1, 16
    ctx->pc = 0x15d0acu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x15d0b0: 0x30840fff  andi        $a0, $a0, 0xFFF
    ctx->pc = 0x15d0b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x15d0b4: 0x772821  addu        $a1, $v1, $s7
    ctx->pc = 0x15d0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x15d0b8: 0x8d431060  lw          $v1, 0x1060($t2)
    ctx->pc = 0x15d0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4192)));
    // 0x15d0bc: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x15d0bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x15d0c0: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x15d0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x15d0c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d0c8: 0x24e7013c  addiu       $a3, $a3, 0x13C
    ctx->pc = 0x15d0c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 316));
    // 0x15d0cc: 0x2463001c  addiu       $v1, $v1, 0x1C
    ctx->pc = 0x15d0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
    // 0x15d0d0: 0x24480008  addiu       $t0, $v0, 0x8
    ctx->pc = 0x15d0d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x15d0d4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x15d0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x15d0d8: 0x102600b  movn        $t4, $t0, $v0
    ctx->pc = 0x15d0d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 8));
    // 0x15d0dc: 0xad431060  sw          $v1, 0x1060($t2)
    ctx->pc = 0x15d0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4192), GPR_U32(ctx, 3));
    // 0x15d0e0: 0xa44b0004  sh          $t3, 0x4($v0)
    ctx->pc = 0x15d0e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 11));
    // 0x15d0e4: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x15d0e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x15d0e8: 0xa4490000  sh          $t1, 0x0($v0)
    ctx->pc = 0x15d0e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x15d0ec: 0xad000004  sw          $zero, 0x4($t0)
    ctx->pc = 0x15d0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 0));
    // 0x15d0f0: 0x6ba4000b  ldl         $a0, 0xB($sp)
    ctx->pc = 0x15d0f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x15d0f4: 0x6fa40004  ldr         $a0, 0x4($sp)
    ctx->pc = 0x15d0f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x15d0f8: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x15d0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x15d0fc: 0xb0440017  sdl         $a0, 0x17($v0)
    ctx->pc = 0x15d0fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x15d100: 0xb4440010  sdr         $a0, 0x10($v0)
    ctx->pc = 0x15d100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x15d104: 0xac450018  sw          $a1, 0x18($v0)
    ctx->pc = 0x15d104u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 5));
    // 0x15d108: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x15d108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x15d10c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x15D10Cu;
    {
        const bool branch_taken_0x15d10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d10c) {
            ctx->pc = 0x15D110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D10Cu;
            // 0x15d110: 0xacec0000  sw          $t4, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D118u;
            goto label_15d118;
        }
    }
    ctx->pc = 0x15D114u;
    // 0x15d114: 0xac4c0000  sw          $t4, 0x0($v0)
    ctx->pc = 0x15d114u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 12));
label_15d118:
    // 0x15d118: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x15d118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x15d11c: 0xad820004  sw          $v0, 0x4($t4)
    ctx->pc = 0x15d11cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 2));
    // 0x15d120: 0xacec0004  sw          $t4, 0x4($a3)
    ctx->pc = 0x15d120u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 12));
    // 0x15d124: 0x8e730000  lw          $s3, 0x0($s3)
    ctx->pc = 0x15d124u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_15d128:
    // 0x15d128: 0x1660ff09  bnez        $s3, . + 4 + (-0xF7 << 2)
    ctx->pc = 0x15D128u;
    {
        const bool branch_taken_0x15d128 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x15D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D128u;
        // 0x15d12c: 0x2662fff8  addiu       $v0, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d128) {
            ctx->pc = 0x15CD50u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_15cd50;
        }
    }
    ctx->pc = 0x15D130u;
    // 0x15d130: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x15d130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_15d134:
    // 0x15d134: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x15d134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x15d138: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x15d138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x15d13c: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x15d13cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x15d140: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x15d140u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x15d144: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x15d144u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x15d148: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x15d148u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x15d14c: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x15d14cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x15d150: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x15d150u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x15d154: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x15d154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x15d158: 0x3e00008  jr          $ra
    ctx->pc = 0x15D158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D158u;
        // 0x15d15c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D160u;
}
