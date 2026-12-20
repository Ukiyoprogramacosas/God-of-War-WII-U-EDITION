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

// Function: func_00188688
// Address: 0x188688 - 0x188838
void func_00188688_0x188688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00188688_0x188688");
#endif

    switch (ctx->pc) {
        case 0x1886c4u: goto label_1886c4;
        case 0x1887dcu: goto label_1887dc;
        default: break;
    }

    ctx->pc = 0x188688u;

    // 0x188688: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x188688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18868c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x18868cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x188690: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x188690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x188694: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x188694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188698: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x188698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18869c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18869cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1886a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1886a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x1886a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1886a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1886a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1886a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1886ac: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1886acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1886b0: 0x8c424cf4  lw          $v0, 0x4CF4($v0)
    ctx->pc = 0x1886b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x304CF4u));
    // 0x1886b4: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1886B4u;
    {
        const bool branch_taken_0x1886b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1886B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1886B4u;
        // 0x1886b8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1886b4) {
            ctx->pc = 0x188754u;
            goto label_188754;
        }
    }
    ctx->pc = 0x1886BCu;
    // 0x1886bc: 0xc09b240  jal         func_26C900
    ctx->pc = 0x1886BCu;
    SET_GPR_U32(ctx, 31, 0x1886C4u);
    ctx->pc = 0x26C900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C900u, 0x1886BCu, 0x1886C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1886C4u;
label_1886c4:
    // 0x1886c4: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1886c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1886c8: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x1886c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x1886cc: 0x8c664cec  lw          $a2, 0x4CEC($v1)
    ctx->pc = 0x1886ccu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x304CECu));
    // 0x1886d0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1886d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1886d4: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1886d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1886d8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1886d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1886dc: 0x8c654cf0  lw          $a1, 0x4CF0($v1)
    ctx->pc = 0x1886dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 19696)));
    // 0x1886e0: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1886e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1886e4: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1886e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1886e8: 0x8c644cfc  lw          $a0, 0x4CFC($v1)
    ctx->pc = 0x1886e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x304CFCu));
    // 0x1886ec: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1886ECu;
    {
        const bool branch_taken_0x1886ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1886ec) {
            ctx->pc = 0x1886F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1886ECu;
            // 0x1886f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1886F4u;
            goto label_1886f4;
        }
    }
    ctx->pc = 0x1886F4u;
label_1886f4:
    // 0x1886f4: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1886f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1886f8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1886f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1886fc: 0x2463fc00  addiu       $v1, $v1, -0x400
    ctx->pc = 0x1886fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966272));
    // 0x188700: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x188700u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x188704: 0x1810  mfhi        $v1
    ctx->pc = 0x188704u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x188708: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x188708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18870c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x18870cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x188710: 0x24e303ff  addiu       $v1, $a3, 0x3FF
    ctx->pc = 0x188710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1023));
    // 0x188714: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x188714u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x188718: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x188718u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x18871c: 0xe2180b  movn        $v1, $a3, $v0
    ctx->pc = 0x18871cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
    // 0x188720: 0x31a83  sra         $v1, $v1, 10
    ctx->pc = 0x188720u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 10));
    // 0x188724: 0x33a80  sll         $a3, $v1, 10
    ctx->pc = 0x188724u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 10));
    // 0x188728: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x188728u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x18872c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18872Cu;
    {
        const bool branch_taken_0x18872c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18872Cu;
        // 0x188730: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18872c) {
            ctx->pc = 0x188748u;
            goto label_188748;
        }
    }
    ctx->pc = 0x188734u;
    // 0x188734: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x188734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188738: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x188738u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18873c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x18873Cu;
    {
        const bool branch_taken_0x18873c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18873Cu;
        // 0x188740: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18873c) {
            ctx->pc = 0x1887A4u;
            goto label_1887a4;
        }
    }
    ctx->pc = 0x188744u;
    // 0x188744: 0x0  nop
    ctx->pc = 0x188744u;
    // NOP
label_188748:
    // 0x188748: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x188748u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18874c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x18874Cu;
    {
        const bool branch_taken_0x18874c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18874Cu;
        // 0x188750: 0xe53823  subu        $a3, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18874c) {
            ctx->pc = 0x1887A4u;
            goto label_1887a4;
        }
    }
    ctx->pc = 0x188754u;
label_188754:
    // 0x188754: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x188754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x188758: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x188758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x18875c: 0x8c424cf0  lw          $v0, 0x4CF0($v0)
    ctx->pc = 0x18875cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x304CF0u));
    // 0x188760: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x188760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x188764: 0x8c634cf8  lw          $v1, 0x4CF8($v1)
    ctx->pc = 0x188764u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x304CF8u));
    // 0x188768: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x188768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x18876c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18876Cu;
    {
        const bool branch_taken_0x18876c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18876c) {
            ctx->pc = 0x188770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18876Cu;
            // 0x188770: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x188774u;
            goto label_188774;
        }
    }
    ctx->pc = 0x188774u;
label_188774:
    // 0x188774: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x188774u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188778: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x188778u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x18877c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18877cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188780: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x188780u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x188784: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x188784u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x188788: 0x244303ff  addiu       $v1, $v0, 0x3FF
    ctx->pc = 0x188788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1023));
    // 0x18878c: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x18878cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x188790: 0x8ca24cec  lw          $v0, 0x4CEC($a1)
    ctx->pc = 0x188790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 19692)));
    // 0x188794: 0x31a83  sra         $v1, $v1, 10
    ctx->pc = 0x188794u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 10));
    // 0x188798: 0x32a80  sll         $a1, $v1, 10
    ctx->pc = 0x188798u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 10));
    // 0x18879c: 0x3010  mfhi        $a2
    ctx->pc = 0x18879cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1887a0: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x1887a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1887a4:
    // 0x1887a4: 0x101282  srl         $v0, $s0, 10
    ctx->pc = 0x1887a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 10));
    // 0x1887a8: 0x28280  sll         $s0, $v0, 10
    ctx->pc = 0x1887a8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1887ac: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1887acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1887b0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x1887b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1887b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1887B4u;
    {
        const bool branch_taken_0x1887b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1887B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1887B4u;
        // 0x1887b8: 0x2714021  addu        $t0, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1887b4) {
            ctx->pc = 0x1887C8u;
            goto label_1887c8;
        }
    }
    ctx->pc = 0x1887BCu;
    // 0x1887bc: 0x2514823  subu        $t1, $s2, $s1
    ctx->pc = 0x1887bcu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1887c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1887C0u;
    {
        const bool branch_taken_0x1887c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1887C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1887C0u;
        // 0x1887c4: 0x2095823  subu        $t3, $s0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1887c0) {
            ctx->pc = 0x1887D0u;
            goto label_1887d0;
        }
    }
    ctx->pc = 0x1887C8u;
label_1887c8:
    // 0x1887c8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1887c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1887cc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1887ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1887d0:
    // 0x1887d0: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x1887d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1887d4: 0xc06212c  jal         func_1884B0
    ctx->pc = 0x1887D4u;
    SET_GPR_U32(ctx, 31, 0x1887DCu);
    ctx->pc = 0x1887D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1887D4u;
    // 0x1887d8: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1884B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1884B0u, 0x1887D4u, 0x1887DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887DCu;
label_1887dc:
    // 0x1887dc: 0x3c080030  lui         $t0, 0x30
    ctx->pc = 0x1887dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)48 << 16));
    // 0x1887e0: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x1887e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x1887e4: 0x8d034cfc  lw          $v1, 0x4CFC($t0)
    ctx->pc = 0x1887e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x304CFCu));
    // 0x1887e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1887e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1887ec: 0x8c844cf0  lw          $a0, 0x4CF0($a0)
    ctx->pc = 0x1887ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x304CF0u));
    // 0x1887f0: 0x3c060030  lui         $a2, 0x30
    ctx->pc = 0x1887f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)48 << 16));
    // 0x1887f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1887f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1887f8: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x1887f8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1887fc: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1887FCu;
    {
        const bool branch_taken_0x1887fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1887fc) {
            ctx->pc = 0x188800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1887FCu;
            // 0x188800: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x188804u;
            goto label_188804;
        }
    }
    ctx->pc = 0x188804u;
label_188804:
    // 0x188804: 0x8cc34cf8  lw          $v1, 0x4CF8($a2)
    ctx->pc = 0x188804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 19704)));
    // 0x188808: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x188808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18880c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x18880cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x188810: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x188810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188814: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x188814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188818: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x188818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18881c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18881cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188820: 0xacc34cf8  sw          $v1, 0x4CF8($a2)
    ctx->pc = 0x188820u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 19704), GPR_U32(ctx, 3));
    // 0x188824: 0x3810  mfhi        $a3
    ctx->pc = 0x188824u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x188828: 0xad074cfc  sw          $a3, 0x4CFC($t0)
    ctx->pc = 0x188828u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 19708), GPR_U32(ctx, 7));
    // 0x18882c: 0x3e00008  jr          $ra
    ctx->pc = 0x18882Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18882Cu;
        // 0x188830: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18882Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188834u;
    // 0x188834: 0x0  nop
    ctx->pc = 0x188834u;
    // NOP
    ctx->pc = 0x188838u;
}
