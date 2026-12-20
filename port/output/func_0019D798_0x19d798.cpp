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

// Function: func_0019D798
// Address: 0x19d798 - 0x19d960
void func_0019D798_0x19d798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019D798_0x19d798");
#endif

    switch (ctx->pc) {
        case 0x19d798u: goto label_19d798;
        case 0x19d79cu: goto label_19d79c;
        case 0x19d7a0u: goto label_19d7a0;
        case 0x19d7a4u: goto label_19d7a4;
        case 0x19d7a8u: goto label_19d7a8;
        case 0x19d7acu: goto label_19d7ac;
        case 0x19d7b0u: goto label_19d7b0;
        case 0x19d7b4u: goto label_19d7b4;
        case 0x19d7b8u: goto label_19d7b8;
        case 0x19d7bcu: goto label_19d7bc;
        case 0x19d7c0u: goto label_19d7c0;
        case 0x19d7c4u: goto label_19d7c4;
        case 0x19d7c8u: goto label_19d7c8;
        case 0x19d7ccu: goto label_19d7cc;
        case 0x19d7d0u: goto label_19d7d0;
        case 0x19d7d4u: goto label_19d7d4;
        case 0x19d7d8u: goto label_19d7d8;
        case 0x19d7dcu: goto label_19d7dc;
        case 0x19d7e0u: goto label_19d7e0;
        case 0x19d7e4u: goto label_19d7e4;
        case 0x19d7e8u: goto label_19d7e8;
        case 0x19d7ecu: goto label_19d7ec;
        case 0x19d7f0u: goto label_19d7f0;
        case 0x19d7f4u: goto label_19d7f4;
        case 0x19d7f8u: goto label_19d7f8;
        case 0x19d7fcu: goto label_19d7fc;
        case 0x19d800u: goto label_19d800;
        case 0x19d804u: goto label_19d804;
        case 0x19d808u: goto label_19d808;
        case 0x19d80cu: goto label_19d80c;
        case 0x19d810u: goto label_19d810;
        case 0x19d814u: goto label_19d814;
        case 0x19d818u: goto label_19d818;
        case 0x19d81cu: goto label_19d81c;
        case 0x19d820u: goto label_19d820;
        case 0x19d824u: goto label_19d824;
        case 0x19d828u: goto label_19d828;
        case 0x19d82cu: goto label_19d82c;
        case 0x19d830u: goto label_19d830;
        case 0x19d834u: goto label_19d834;
        case 0x19d838u: goto label_19d838;
        case 0x19d83cu: goto label_19d83c;
        case 0x19d840u: goto label_19d840;
        case 0x19d844u: goto label_19d844;
        case 0x19d848u: goto label_19d848;
        case 0x19d84cu: goto label_19d84c;
        case 0x19d850u: goto label_19d850;
        case 0x19d854u: goto label_19d854;
        case 0x19d858u: goto label_19d858;
        case 0x19d85cu: goto label_19d85c;
        case 0x19d860u: goto label_19d860;
        case 0x19d864u: goto label_19d864;
        case 0x19d868u: goto label_19d868;
        case 0x19d86cu: goto label_19d86c;
        case 0x19d870u: goto label_19d870;
        case 0x19d874u: goto label_19d874;
        case 0x19d878u: goto label_19d878;
        case 0x19d87cu: goto label_19d87c;
        case 0x19d880u: goto label_19d880;
        case 0x19d884u: goto label_19d884;
        case 0x19d888u: goto label_19d888;
        case 0x19d88cu: goto label_19d88c;
        case 0x19d890u: goto label_19d890;
        case 0x19d894u: goto label_19d894;
        case 0x19d898u: goto label_19d898;
        case 0x19d89cu: goto label_19d89c;
        case 0x19d8a0u: goto label_19d8a0;
        case 0x19d8a4u: goto label_19d8a4;
        case 0x19d8a8u: goto label_19d8a8;
        case 0x19d8acu: goto label_19d8ac;
        case 0x19d8b0u: goto label_19d8b0;
        case 0x19d8b4u: goto label_19d8b4;
        case 0x19d8b8u: goto label_19d8b8;
        case 0x19d8bcu: goto label_19d8bc;
        case 0x19d8c0u: goto label_19d8c0;
        case 0x19d8c4u: goto label_19d8c4;
        case 0x19d8c8u: goto label_19d8c8;
        case 0x19d8ccu: goto label_19d8cc;
        case 0x19d8d0u: goto label_19d8d0;
        case 0x19d8d4u: goto label_19d8d4;
        case 0x19d8d8u: goto label_19d8d8;
        case 0x19d8dcu: goto label_19d8dc;
        case 0x19d8e0u: goto label_19d8e0;
        case 0x19d8e4u: goto label_19d8e4;
        case 0x19d8e8u: goto label_19d8e8;
        case 0x19d8ecu: goto label_19d8ec;
        case 0x19d8f0u: goto label_19d8f0;
        case 0x19d8f4u: goto label_19d8f4;
        case 0x19d8f8u: goto label_19d8f8;
        case 0x19d8fcu: goto label_19d8fc;
        case 0x19d900u: goto label_19d900;
        case 0x19d904u: goto label_19d904;
        case 0x19d908u: goto label_19d908;
        case 0x19d90cu: goto label_19d90c;
        case 0x19d910u: goto label_19d910;
        case 0x19d914u: goto label_19d914;
        case 0x19d918u: goto label_19d918;
        case 0x19d91cu: goto label_19d91c;
        case 0x19d920u: goto label_19d920;
        case 0x19d924u: goto label_19d924;
        case 0x19d928u: goto label_19d928;
        case 0x19d92cu: goto label_19d92c;
        case 0x19d930u: goto label_19d930;
        case 0x19d934u: goto label_19d934;
        case 0x19d938u: goto label_19d938;
        case 0x19d93cu: goto label_19d93c;
        case 0x19d940u: goto label_19d940;
        case 0x19d944u: goto label_19d944;
        case 0x19d948u: goto label_19d948;
        case 0x19d94cu: goto label_19d94c;
        case 0x19d950u: goto label_19d950;
        case 0x19d954u: goto label_19d954;
        case 0x19d958u: goto label_19d958;
        case 0x19d95cu: goto label_19d95c;
        default: break;
    }

    ctx->pc = 0x19d798u;

label_19d798:
    // 0x19d798: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19d798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_19d79c:
    // 0x19d79c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19d79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_19d7a0:
    // 0x19d7a0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x19d7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_19d7a4:
    // 0x19d7a4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x19d7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_19d7a8:
    // 0x19d7a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x19d7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_19d7ac:
    // 0x19d7ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19d7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_19d7b0:
    // 0x19d7b0: 0xc06749e  jal         func_19D278
label_19d7b4:
    if (ctx->pc == 0x19D7B4u) {
        ctx->pc = 0x19D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7B0u;
        // 0x19d7b4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D7B8u;
        goto label_19d7b8;
    }
    ctx->pc = 0x19D7B0u;
    SET_GPR_U32(ctx, 31, 0x19D7B8u);
    ctx->pc = 0x19D7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D7B0u;
    // 0x19d7b4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D278u, 0x19D7B0u, 0x19D7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D7B8u;
label_19d7b8:
    // 0x19d7b8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x19d7b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_19d7bc:
    // 0x19d7bc: 0x3c120033  lui         $s2, 0x33
    ctx->pc = 0x19d7bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
label_19d7c0:
    // 0x19d7c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19d7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_19d7c4:
    // 0x19d7c4: 0x2644e848  addiu       $a0, $s2, -0x17B8
    ctx->pc = 0x19d7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
label_19d7c8:
    // 0x19d7c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_19d7cc:
    // 0x19d7cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19d7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19d7d0:
    // 0x19d7d0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19d7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19d7d4:
    // 0x19d7d4: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x19d7d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
label_19d7d8:
    // 0x19d7d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19d7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19d7dc:
    // 0x19d7dc: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x19d7dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_19d7e0:
    // 0x19d7e0: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x19d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_19d7e4:
    // 0x19d7e4: 0x40f809  jalr        $v0
label_19d7e8:
    if (ctx->pc == 0x19D7E8u) {
        ctx->pc = 0x19D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7E4u;
        // 0x19d7e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D7ECu;
        goto label_19d7ec;
    }
    ctx->pc = 0x19D7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19D7ECu);
        ctx->pc = 0x19D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7E4u;
        // 0x19d7e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D7E4u, 0x19D7ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D7ECu;
label_19d7ec:
    // 0x19d7ec: 0x8e22c9d8  lw          $v0, -0x3628($s1)
    ctx->pc = 0x19d7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953432)));
label_19d7f0:
    // 0x19d7f0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_19d7f4:
    if (ctx->pc == 0x19D7F4u) {
        ctx->pc = 0x19D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7F0u;
        // 0x19d7f4: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D7F8u;
        goto label_19d7f8;
    }
    ctx->pc = 0x19D7F0u;
    {
        const bool branch_taken_0x19d7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7F0u;
        // 0x19d7f4: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d7f0) {
            ctx->pc = 0x19D860u;
            goto label_19d860;
        }
    }
    ctx->pc = 0x19D7F8u;
label_19d7f8:
    // 0x19d7f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19d7f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19d7fc:
    // 0x19d7fc: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x19d7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_19d800:
    // 0x19d800: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x19d800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
label_19d804:
    // 0x19d804: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x19d804u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_19d808:
    // 0x19d808: 0x2484e250  addiu       $a0, $a0, -0x1DB0
    ctx->pc = 0x19d808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959696));
label_19d80c:
    // 0x19d80c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19d80cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_19d810:
    // 0x19d810: 0xc0672d8  jal         func_19CB60
label_19d814:
    if (ctx->pc == 0x19D814u) {
        ctx->pc = 0x19D814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D810u;
        // 0x19d814: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D818u;
        goto label_19d818;
    }
    ctx->pc = 0x19D810u;
    SET_GPR_U32(ctx, 31, 0x19D818u);
    ctx->pc = 0x19D814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D810u;
    // 0x19d814: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CB60u, 0x19D810u, 0x19D818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D818u;
label_19d818:
    // 0x19d818: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x19d818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
label_19d81c:
    // 0x19d81c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_19d820:
    if (ctx->pc == 0x19D820u) {
        ctx->pc = 0x19D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D81Cu;
        // 0x19d820: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D824u;
        goto label_19d824;
    }
    ctx->pc = 0x19D81Cu;
    {
        const bool branch_taken_0x19d81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D81Cu;
        // 0x19d820: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d81c) {
            ctx->pc = 0x19D800u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_19d800;
        }
    }
    ctx->pc = 0x19D824u;
label_19d824:
    // 0x19d824: 0x8e25c9d8  lw          $a1, -0x3628($s1)
    ctx->pc = 0x19d824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953432)));
label_19d828:
    // 0x19d828: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x19d828u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_19d82c:
    // 0x19d82c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x19d82cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_19d830:
    // 0x19d830: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x19d830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_19d834:
    // 0x19d834: 0xa4a20004  sh          $v0, 0x4($a1)
    ctx->pc = 0x19d834u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 2));
label_19d838:
    // 0x19d838: 0x2642e848  addiu       $v0, $s2, -0x17B8
    ctx->pc = 0x19d838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961224));
label_19d83c:
    // 0x19d83c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19d83cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_19d840:
    // 0x19d840: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19d840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19d844:
    // 0x19d844: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19d844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19d848:
    // 0x19d848: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19d848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19d84c:
    // 0x19d84c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x19d84cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_19d850:
    // 0x19d850: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x19d850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_19d854:
    // 0x19d854: 0x40f809  jalr        $v0
label_19d858:
    if (ctx->pc == 0x19D858u) {
        ctx->pc = 0x19D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D854u;
        // 0x19d858: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D85Cu;
        goto label_19d85c;
    }
    ctx->pc = 0x19D854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19D85Cu);
        ctx->pc = 0x19D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D854u;
        // 0x19d858: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D854u, 0x19D85Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D85Cu;
label_19d85c:
    // 0x19d85c: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19d85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_19d860:
    // 0x19d860: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x19d860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_19d864:
    // 0x19d864: 0x2442d3c8  addiu       $v0, $v0, -0x2C38
    ctx->pc = 0x19d864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955976));
label_19d868:
    // 0x19d868: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19d868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19d86c:
    // 0x19d86c: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x19d86cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
label_19d870:
    // 0x19d870: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19d870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19d874:
    // 0x19d874: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x19d874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_19d878:
    // 0x19d878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19d878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19d87c:
    // 0x19d87c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x19d87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_19d880:
    // 0x19d880: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19d880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_19d884:
    // 0x19d884: 0xa7a0000a  sh          $zero, 0xA($sp)
    ctx->pc = 0x19d884u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 0));
label_19d888:
    // 0x19d888: 0xa7a00022  sh          $zero, 0x22($sp)
    ctx->pc = 0x19d888u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
label_19d88c:
    // 0x19d88c: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x19d88cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
label_19d890:
    // 0x19d890: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x19d890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_19d894:
    // 0x19d894: 0x24a3000c  addiu       $v1, $a1, 0xC
    ctx->pc = 0x19d894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_19d898:
    // 0x19d898: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19d898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19d89c:
    // 0x19d89c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x19d89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_19d8a0:
    // 0x19d8a0: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x19d8a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_19d8a4:
    // 0x19d8a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_19d8a8:
    if (ctx->pc == 0x19D8A8u) {
        ctx->pc = 0x19D8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8A4u;
        // 0x19d8a8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D8ACu;
        goto label_19d8ac;
    }
    ctx->pc = 0x19D8A4u;
    {
        const bool branch_taken_0x19d8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8A4u;
        // 0x19d8a8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d8a4) {
            ctx->pc = 0x19D890u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_19d890;
        }
    }
    ctx->pc = 0x19D8ACu;
label_19d8ac:
    // 0x19d8ac: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x19d8acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
label_19d8b0:
    // 0x19d8b0: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x19d8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
label_19d8b4:
    // 0x19d8b4: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x19d8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
label_19d8b8:
    // 0x19d8b8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19d8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19d8bc:
    // 0x19d8bc: 0x2451e848  addiu       $s1, $v0, -0x17B8
    ctx->pc = 0x19d8bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_19d8c0:
    // 0x19d8c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19d8c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19d8c4:
    // 0x19d8c4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x19d8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_19d8c8:
    // 0x19d8c8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19d8cc:
    // 0x19d8cc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x19d8ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_19d8d0:
    // 0x19d8d0: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x19d8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_19d8d4:
    // 0x19d8d4: 0x40f809  jalr        $v0
label_19d8d8:
    if (ctx->pc == 0x19D8D8u) {
        ctx->pc = 0x19D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8D4u;
        // 0x19d8d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D8DCu;
        goto label_19d8dc;
    }
    ctx->pc = 0x19D8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19D8DCu);
        ctx->pc = 0x19D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8D4u;
        // 0x19d8d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D8D4u, 0x19D8DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D8DCu;
label_19d8dc:
    // 0x19d8dc: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x19d8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_19d8e0:
    // 0x19d8e0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_19d8e4:
    if (ctx->pc == 0x19D8E4u) {
        ctx->pc = 0x19D8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8E0u;
        // 0x19d8e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D8E8u;
        goto label_19d8e8;
    }
    ctx->pc = 0x19D8E0u;
    {
        const bool branch_taken_0x19d8e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8E0u;
        // 0x19d8e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d8e0) {
            ctx->pc = 0x19D8F0u;
            goto label_19d8f0;
        }
    }
    ctx->pc = 0x19D8E8u;
label_19d8e8:
    // 0x19d8e8: 0xc04f5b0  jal         func_13D6C0
label_19d8ec:
    if (ctx->pc == 0x19D8ECu) {
        ctx->pc = 0x19D8F0u;
        goto label_19d8f0;
    }
    ctx->pc = 0x19D8E8u;
    SET_GPR_U32(ctx, 31, 0x19D8F0u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x19D8E8u, 0x19D8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8F0u;
label_19d8f0:
    // 0x19d8f0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19d8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_19d8f4:
    // 0x19d8f4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x19d8f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_19d8f8:
    // 0x19d8f8: 0xac70c9d8  sw          $s0, -0x3628($v1)
    ctx->pc = 0x19d8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953432), GPR_U32(ctx, 16));
label_19d8fc:
    // 0x19d8fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19d900:
    // 0x19d900: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x19d900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_19d904:
    // 0x19d904: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19d904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19d908:
    // 0x19d908: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19d908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19d90c:
    // 0x19d90c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19d90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19d910:
    // 0x19d910: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x19d910u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_19d914:
    // 0x19d914: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x19d914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_19d918:
    // 0x19d918: 0x40f809  jalr        $v0
label_19d91c:
    if (ctx->pc == 0x19D91Cu) {
        ctx->pc = 0x19D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D918u;
        // 0x19d91c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D920u;
        goto label_19d920;
    }
    ctx->pc = 0x19D918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19D920u);
        ctx->pc = 0x19D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D918u;
        // 0x19d91c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D918u, 0x19D920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D920u;
label_19d920:
    // 0x19d920: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x19d920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_19d924:
    // 0x19d924: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19d924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19d928:
    // 0x19d928: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x19d928u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_19d92c:
    // 0x19d92c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x19d92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_19d930:
    // 0x19d930: 0x40f809  jalr        $v0
label_19d934:
    if (ctx->pc == 0x19D934u) {
        ctx->pc = 0x19D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D930u;
        // 0x19d934: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D938u;
        goto label_19d938;
    }
    ctx->pc = 0x19D930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19D938u);
        ctx->pc = 0x19D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D930u;
        // 0x19d934: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D930u, 0x19D938u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D938u;
label_19d938:
    // 0x19d938: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19d938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19d93c:
    // 0x19d93c: 0xa662002a  sh          $v0, 0x2A($s3)
    ctx->pc = 0x19d93cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 42), (uint16_t)GPR_U32(ctx, 2));
label_19d940:
    // 0x19d940: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x19d940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_19d944:
    // 0x19d944: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x19d944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19d948:
    // 0x19d948: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x19d948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19d94c:
    // 0x19d94c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19d94cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_19d950:
    // 0x19d950: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19d950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_19d954:
    // 0x19d954: 0x3e00008  jr          $ra
label_19d958:
    if (ctx->pc == 0x19D958u) {
        ctx->pc = 0x19D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D954u;
        // 0x19d958: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D95Cu;
        goto label_19d95c;
    }
    ctx->pc = 0x19D954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D954u;
        // 0x19d958: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D95Cu;
label_19d95c:
    // 0x19d95c: 0x0  nop
    ctx->pc = 0x19d95cu;
    // NOP
    ctx->pc = 0x19d960u;
}
