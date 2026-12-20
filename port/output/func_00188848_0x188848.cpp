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

// Function: func_00188848
// Address: 0x188848 - 0x188b80
void func_00188848_0x188848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00188848_0x188848");
#endif

    switch (ctx->pc) {
        case 0x18887cu: goto label_18887c;
        case 0x1888d0u: goto label_1888d0;
        case 0x188944u: goto label_188944;
        case 0x188980u: goto label_188980;
        case 0x1889d4u: goto label_1889d4;
        case 0x188a44u: goto label_188a44;
        case 0x188ad4u: goto label_188ad4;
        case 0x188b28u: goto label_188b28;
        default: break;
    }

    ctx->pc = 0x188848u;

    // 0x188848: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x188848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18884c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18884cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x188850: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x188850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x188854: 0x3c120030  lui         $s2, 0x30
    ctx->pc = 0x188854u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)48 << 16));
    // 0x188858: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x188858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x18885c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18885cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188860: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x188860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x188864: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x188864u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188868: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x188868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x18886c: 0x2650de10  addiu       $s0, $s2, -0x21F0
    ctx->pc = 0x18886cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294958608));
    // 0x188870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x188870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x188874: 0xc09ae46  jal         func_26B918
    ctx->pc = 0x188874u;
    SET_GPR_U32(ctx, 31, 0x18887Cu);
    ctx->pc = 0x188878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188874u;
    // 0x188878: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B918u, 0x188874u, 0x18887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18887Cu;
label_18887c:
    // 0x18887c: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x18887cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x188880: 0x10710011  beq         $v1, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x188880u;
    {
        const bool branch_taken_0x188880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x188884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188880u;
        // 0x188884: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188880) {
            ctx->pc = 0x1888C8u;
            goto label_1888c8;
        }
    }
    ctx->pc = 0x188888u;
    // 0x188888: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x188888u;
    {
        const bool branch_taken_0x188888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188888u;
        // 0x18888c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188888) {
            ctx->pc = 0x1888A0u;
            goto label_1888a0;
        }
    }
    ctx->pc = 0x188890u;
    // 0x188890: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x188890u;
    {
        const bool branch_taken_0x188890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x188894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188890u;
        // 0x188894: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188890) {
            ctx->pc = 0x1888B0u;
            goto label_1888b0;
        }
    }
    ctx->pc = 0x188898u;
    // 0x188898: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x188898u;
    {
        const bool branch_taken_0x188898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188898u;
        // 0x18889c: 0x8c42c848  lw          $v0, -0x37B8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188898) {
            ctx->pc = 0x188968u;
            goto label_188968;
        }
    }
    ctx->pc = 0x1888A0u;
label_1888a0:
    // 0x1888a0: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1888A0u;
    {
        const bool branch_taken_0x1888a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1888A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888A0u;
        // 0x1888a4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1888a0) {
            ctx->pc = 0x188914u;
            goto label_188914;
        }
    }
    ctx->pc = 0x1888A8u;
    // 0x1888a8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1888A8u;
    {
        const bool branch_taken_0x1888a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1888ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888A8u;
        // 0x1888ac: 0x8c42c848  lw          $v0, -0x37B8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1888a8) {
            ctx->pc = 0x188968u;
            goto label_188968;
        }
    }
    ctx->pc = 0x1888B0u;
label_1888b0:
    // 0x1888b0: 0x8e43de10  lw          $v1, -0x21F0($s2)
    ctx->pc = 0x1888b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294958608)));
    // 0x1888b4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1888b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1888b8: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1888B8u;
    {
        const bool branch_taken_0x1888b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1888BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888B8u;
        // 0x1888bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1888b8) {
            ctx->pc = 0x188960u;
            goto label_188960;
        }
    }
    ctx->pc = 0x1888C0u;
    // 0x1888c0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1888C0u;
    {
        const bool branch_taken_0x1888c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1888C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888C0u;
        // 0x1888c4: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1888c0) {
            ctx->pc = 0x188960u;
            goto label_188960;
        }
    }
    ctx->pc = 0x1888C8u;
label_1888c8:
    // 0x1888c8: 0xc05ebde  jal         func_17AF78
    ctx->pc = 0x1888C8u;
    SET_GPR_U32(ctx, 31, 0x1888D0u);
    ctx->pc = 0x1888CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1888C8u;
    // 0x1888cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AF78u, 0x1888C8u, 0x1888D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1888D0u;
label_1888d0:
    // 0x1888d0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1888D0u;
    {
        const bool branch_taken_0x1888d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1888D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888D0u;
        // 0x1888d4: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1888d0) {
            ctx->pc = 0x188960u;
            goto label_188960;
        }
    }
    ctx->pc = 0x1888D8u;
    // 0x1888d8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1888d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1888dc: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x1888dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1888e0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1888e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1888e4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1888e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1888e8: 0xae060028  sw          $a2, 0x28($s0)
    ctx->pc = 0x1888e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 6));
    // 0x1888ec: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x1888ecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1888f0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1888f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1888f4: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x1888f4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x1888f8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1888f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1888fc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1888fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x188900: 0xae050024  sw          $a1, 0x24($s0)
    ctx->pc = 0x188900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
    // 0x188904: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x188904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x188908: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x188908u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18890c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x18890Cu;
    {
        const bool branch_taken_0x18890c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18890Cu;
        // 0x188910: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18890c) {
            ctx->pc = 0x188960u;
            goto label_188960;
        }
    }
    ctx->pc = 0x188914u;
label_188914:
    // 0x188914: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x188914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x188918: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x188918u;
    {
        const bool branch_taken_0x188918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188918u;
        // 0x18891c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188918) {
            ctx->pc = 0x188960u;
            goto label_188960;
        }
    }
    ctx->pc = 0x188920u;
    // 0x188920: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x188920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x188924: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x188924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x188928: 0x52b80  sll         $a1, $a1, 14
    ctx->pc = 0x188928u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 14));
    // 0x18892c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x18892cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x188930: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x188930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188934: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x188934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x188938: 0x24074000  addiu       $a3, $zero, 0x4000
    ctx->pc = 0x188938u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x18893c: 0xc05ebf8  jal         func_17AFE0
    ctx->pc = 0x18893Cu;
    SET_GPR_U32(ctx, 31, 0x188944u);
    ctx->pc = 0x188940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18893Cu;
    // 0x188940: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AFE0u, 0x18893Cu, 0x188944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188944u;
label_188944:
    // 0x188944: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x188944u;
    {
        const bool branch_taken_0x188944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188944u;
        // 0x188948: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188944) {
            ctx->pc = 0x188958u;
            goto label_188958;
        }
    }
    ctx->pc = 0x18894Cu;
    // 0x18894c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18894Cu;
    {
        const bool branch_taken_0x18894c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18894Cu;
        // 0x188950: 0xae110028  sw          $s1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18894c) {
            ctx->pc = 0x188960u;
            goto label_188960;
        }
    }
    ctx->pc = 0x188954u;
    // 0x188954: 0x0  nop
    ctx->pc = 0x188954u;
    // NOP
label_188958:
    // 0x188958: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x188958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x18895c: 0x0  nop
    ctx->pc = 0x18895cu;
    // NOP
label_188960:
    // 0x188960: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x188960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x188964: 0x8c42c848  lw          $v0, -0x37B8($v0)
    ctx->pc = 0x188964u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C848u));
label_188968:
    // 0x188968: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x188968u;
    {
        const bool branch_taken_0x188968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188968u;
        // 0x18896c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188968) {
            ctx->pc = 0x188B60u;
            goto label_188b60;
        }
    }
    ctx->pc = 0x188970u;
    // 0x188970: 0x1a60007c  blez        $s3, . + 4 + (0x7C << 2)
    ctx->pc = 0x188970u;
    {
        const bool branch_taken_0x188970 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x188974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188970u;
        // 0x188974: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188970) {
            ctx->pc = 0x188B64u;
            goto label_188b64;
        }
    }
    ctx->pc = 0x188978u;
    // 0x188978: 0xc09ae46  jal         func_26B918
    ctx->pc = 0x188978u;
    SET_GPR_U32(ctx, 31, 0x188980u);
    ctx->pc = 0x18897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188978u;
    // 0x18897c: 0x2650de10  addiu       $s0, $s2, -0x21F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294958608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B918u, 0x188978u, 0x188980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188980u;
label_188980:
    // 0x188980: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x188980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x188984: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x188984u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188988: 0x10710010  beq         $v1, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x188988u;
    {
        const bool branch_taken_0x188988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x18898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188988u;
        // 0x18898c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188988) {
            ctx->pc = 0x1889CCu;
            goto label_1889cc;
        }
    }
    ctx->pc = 0x188990u;
    // 0x188990: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x188990u;
    {
        const bool branch_taken_0x188990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x188990) {
            ctx->pc = 0x188994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x188990u;
            // 0x188994: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1889A8u;
            goto label_1889a8;
        }
    }
    ctx->pc = 0x188998u;
    // 0x188998: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x188998u;
    {
        const bool branch_taken_0x188998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188998u;
        // 0x18899c: 0x8e43de10  lw          $v1, -0x21F0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294958608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188998) {
            ctx->pc = 0x1889B8u;
            goto label_1889b8;
        }
    }
    ctx->pc = 0x1889A0u;
    // 0x1889a0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1889A0u;
    {
        const bool branch_taken_0x1889a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1889A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1889A0u;
        // 0x1889a4: 0x8e050024  lw          $a1, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1889a0) {
            ctx->pc = 0x188A64u;
            goto label_188a64;
        }
    }
    ctx->pc = 0x1889A8u;
label_1889a8:
    // 0x1889a8: 0x5062001b  beql        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1889A8u;
    {
        const bool branch_taken_0x1889a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1889a8) {
            ctx->pc = 0x1889ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1889A8u;
            // 0x1889ac: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x188A18u;
            goto label_188a18;
        }
    }
    ctx->pc = 0x1889B0u;
    // 0x1889b0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1889B0u;
    {
        const bool branch_taken_0x1889b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1889B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1889B0u;
        // 0x1889b4: 0x8e050024  lw          $a1, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1889b0) {
            ctx->pc = 0x188A64u;
            goto label_188a64;
        }
    }
    ctx->pc = 0x1889B8u;
label_1889b8:
    // 0x1889b8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1889b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1889bc: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1889BCu;
    {
        const bool branch_taken_0x1889bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1889C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1889BCu;
        // 0x1889c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1889bc) {
            ctx->pc = 0x188A60u;
            goto label_188a60;
        }
    }
    ctx->pc = 0x1889C4u;
    // 0x1889c4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1889C4u;
    {
        const bool branch_taken_0x1889c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1889C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1889C4u;
        // 0x1889c8: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1889c4) {
            ctx->pc = 0x188A60u;
            goto label_188a60;
        }
    }
    ctx->pc = 0x1889CCu;
label_1889cc:
    // 0x1889cc: 0xc05ebde  jal         func_17AF78
    ctx->pc = 0x1889CCu;
    SET_GPR_U32(ctx, 31, 0x1889D4u);
    ctx->pc = 0x1889D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1889CCu;
    // 0x1889d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AF78u, 0x1889CCu, 0x1889D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1889D4u;
label_1889d4:
    // 0x1889d4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1889D4u;
    {
        const bool branch_taken_0x1889d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1889D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1889D4u;
        // 0x1889d8: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1889d4) {
            ctx->pc = 0x188A60u;
            goto label_188a60;
        }
    }
    ctx->pc = 0x1889DCu;
    // 0x1889dc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1889dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1889e0: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x1889e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1889e4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1889e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1889e8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1889e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1889ec: 0xae060028  sw          $a2, 0x28($s0)
    ctx->pc = 0x1889ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 6));
    // 0x1889f0: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x1889f0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1889f4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1889f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1889f8: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x1889f8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x1889fc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1889fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x188a00: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x188a00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x188a04: 0xae050024  sw          $a1, 0x24($s0)
    ctx->pc = 0x188a04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
    // 0x188a08: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x188a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x188a0c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x188a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x188a10: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x188A10u;
    {
        const bool branch_taken_0x188a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A10u;
        // 0x188a14: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188a10) {
            ctx->pc = 0x188A60u;
            goto label_188a60;
        }
    }
    ctx->pc = 0x188A18u;
label_188a18:
    // 0x188a18: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x188A18u;
    {
        const bool branch_taken_0x188a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A18u;
        // 0x188a1c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188a18) {
            ctx->pc = 0x188A60u;
            goto label_188a60;
        }
    }
    ctx->pc = 0x188A20u;
    // 0x188a20: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x188a20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x188a24: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x188a24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x188a28: 0x52b80  sll         $a1, $a1, 14
    ctx->pc = 0x188a28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 14));
    // 0x188a2c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x188a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x188a30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x188a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188a34: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x188a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x188a38: 0x24074000  addiu       $a3, $zero, 0x4000
    ctx->pc = 0x188a38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x188a3c: 0xc05ebf8  jal         func_17AFE0
    ctx->pc = 0x188A3Cu;
    SET_GPR_U32(ctx, 31, 0x188A44u);
    ctx->pc = 0x188A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188A3Cu;
    // 0x188a40: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AFE0u, 0x188A3Cu, 0x188A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A44u;
label_188a44:
    // 0x188a44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x188A44u;
    {
        const bool branch_taken_0x188a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A44u;
        // 0x188a48: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188a44) {
            ctx->pc = 0x188A58u;
            goto label_188a58;
        }
    }
    ctx->pc = 0x188A4Cu;
    // 0x188a4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x188A4Cu;
    {
        const bool branch_taken_0x188a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A4Cu;
        // 0x188a50: 0xae110028  sw          $s1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188a4c) {
            ctx->pc = 0x188A60u;
            goto label_188a60;
        }
    }
    ctx->pc = 0x188A54u;
    // 0x188a54: 0x0  nop
    ctx->pc = 0x188a54u;
    // NOP
label_188a58:
    // 0x188a58: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x188a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x188a5c: 0x0  nop
    ctx->pc = 0x188a5cu;
    // NOP
label_188a60:
    // 0x188a60: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x188a60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_188a64:
    // 0x188a64: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x188A64u;
    {
        const bool branch_taken_0x188a64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x188A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A64u;
        // 0x188a68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188a64) {
            ctx->pc = 0x188AB8u;
            goto label_188ab8;
        }
    }
    ctx->pc = 0x188A6Cu;
    // 0x188a6c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x188a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x188a70: 0x23380  sll         $a2, $v0, 14
    ctx->pc = 0x188a70u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x188a74: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x188a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x188a78: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x188a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x188a7c: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x188a7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x188a80: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x188a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x188a84: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x188a84u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x188a88: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x188a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x188a8c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x188a8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x188a90: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x188a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x188a94: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x188a94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x188a98: 0xae050024  sw          $a1, 0x24($s0)
    ctx->pc = 0x188a98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
    // 0x188a9c: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x188a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x188aa0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x188aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x188aa4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x188aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x188aa8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x188aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x188aac: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x188aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x188ab0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x188ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x188ab4: 0x0  nop
    ctx->pc = 0x188ab4u;
    // NOP
label_188ab8:
    // 0x188ab8: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x188AB8u;
    {
        const bool branch_taken_0x188ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188AB8u;
        // 0x188abc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188ab8) {
            ctx->pc = 0x188B5Cu;
            goto label_188b5c;
        }
    }
    ctx->pc = 0x188AC0u;
    // 0x188ac0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x188ac0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188ac4: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x188ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x188ac8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x188ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x188acc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x188ACCu;
    {
        const bool branch_taken_0x188acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188ACCu;
        // 0x188ad0: 0x24624000  addiu       $v0, $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188acc) {
            ctx->pc = 0x188B28u;
            goto label_188b28;
        }
    }
    ctx->pc = 0x188AD4u;
label_188ad4:
    // 0x188ad4: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x188ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x188ad8: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x188ad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x188adc: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x188adcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x188ae0: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x188ae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x188ae4: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x188ae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x188ae8: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x188ae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x188aec: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x188aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x188af0: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x188af0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x188af4: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x188af4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x188af8: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x188af8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x188afc: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x188afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x188b00: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x188b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x188b04: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x188b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x188b08: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x188b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x188b0c: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x188b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x188b10: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x188b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x188b14: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x188b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x188b18: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x188B18u;
    {
        const bool branch_taken_0x188b18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x188B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B18u;
        // 0x188b1c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188b18) {
            ctx->pc = 0x188AD4u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_188ad4;
        }
    }
    ctx->pc = 0x188B20u;
    // 0x188b20: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x188B20u;
    {
        const bool branch_taken_0x188b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B20u;
        // 0x188b24: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188b20) {
            ctx->pc = 0x188B60u;
            goto label_188b60;
        }
    }
    ctx->pc = 0x188B28u;
label_188b28:
    // 0x188b28: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x188b28u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x188b2c: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x188b2cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x188b30: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x188b30u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x188b34: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x188b34u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x188b38: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x188b38u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x188b3c: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x188b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x188b40: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x188b40u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x188b44: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x188b44u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x188b48: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x188b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x188b4c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x188B4Cu;
    {
        const bool branch_taken_0x188b4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x188B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B4Cu;
        // 0x188b50: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188b4c) {
            ctx->pc = 0x188B28u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_188b28;
        }
    }
    ctx->pc = 0x188B54u;
    // 0x188b54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x188B54u;
    {
        const bool branch_taken_0x188b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B54u;
        // 0x188b58: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188b54) {
            ctx->pc = 0x188B60u;
            goto label_188b60;
        }
    }
    ctx->pc = 0x188B5Cu;
label_188b5c:
    // 0x188b5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x188b5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_188b60:
    // 0x188b60: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x188b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_188b64:
    // 0x188b64: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x188b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x188b68: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x188b68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188b6c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x188b6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188b70: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x188b70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x188b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188b78: 0x3e00008  jr          $ra
    ctx->pc = 0x188B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B78u;
        // 0x188b7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188B80u;
}
