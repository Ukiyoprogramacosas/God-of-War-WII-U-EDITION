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

// Function: func_0018D748
// Address: 0x18d748 - 0x18d9c0
void func_0018D748_0x18d748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018D748_0x18d748");
#endif

    switch (ctx->pc) {
        case 0x18d748u: goto label_18d748;
        case 0x18d74cu: goto label_18d74c;
        case 0x18d750u: goto label_18d750;
        case 0x18d754u: goto label_18d754;
        case 0x18d758u: goto label_18d758;
        case 0x18d75cu: goto label_18d75c;
        case 0x18d760u: goto label_18d760;
        case 0x18d764u: goto label_18d764;
        case 0x18d768u: goto label_18d768;
        case 0x18d76cu: goto label_18d76c;
        case 0x18d770u: goto label_18d770;
        case 0x18d774u: goto label_18d774;
        case 0x18d778u: goto label_18d778;
        case 0x18d77cu: goto label_18d77c;
        case 0x18d780u: goto label_18d780;
        case 0x18d784u: goto label_18d784;
        case 0x18d788u: goto label_18d788;
        case 0x18d78cu: goto label_18d78c;
        case 0x18d790u: goto label_18d790;
        case 0x18d794u: goto label_18d794;
        case 0x18d798u: goto label_18d798;
        case 0x18d79cu: goto label_18d79c;
        case 0x18d7a0u: goto label_18d7a0;
        case 0x18d7a4u: goto label_18d7a4;
        case 0x18d7a8u: goto label_18d7a8;
        case 0x18d7acu: goto label_18d7ac;
        case 0x18d7b0u: goto label_18d7b0;
        case 0x18d7b4u: goto label_18d7b4;
        case 0x18d7b8u: goto label_18d7b8;
        case 0x18d7bcu: goto label_18d7bc;
        case 0x18d7c0u: goto label_18d7c0;
        case 0x18d7c4u: goto label_18d7c4;
        case 0x18d7c8u: goto label_18d7c8;
        case 0x18d7ccu: goto label_18d7cc;
        case 0x18d7d0u: goto label_18d7d0;
        case 0x18d7d4u: goto label_18d7d4;
        case 0x18d7d8u: goto label_18d7d8;
        case 0x18d7dcu: goto label_18d7dc;
        case 0x18d7e0u: goto label_18d7e0;
        case 0x18d7e4u: goto label_18d7e4;
        case 0x18d7e8u: goto label_18d7e8;
        case 0x18d7ecu: goto label_18d7ec;
        case 0x18d7f0u: goto label_18d7f0;
        case 0x18d7f4u: goto label_18d7f4;
        case 0x18d7f8u: goto label_18d7f8;
        case 0x18d7fcu: goto label_18d7fc;
        case 0x18d800u: goto label_18d800;
        case 0x18d804u: goto label_18d804;
        case 0x18d808u: goto label_18d808;
        case 0x18d80cu: goto label_18d80c;
        case 0x18d810u: goto label_18d810;
        case 0x18d814u: goto label_18d814;
        case 0x18d818u: goto label_18d818;
        case 0x18d81cu: goto label_18d81c;
        case 0x18d820u: goto label_18d820;
        case 0x18d824u: goto label_18d824;
        case 0x18d828u: goto label_18d828;
        case 0x18d82cu: goto label_18d82c;
        case 0x18d830u: goto label_18d830;
        case 0x18d834u: goto label_18d834;
        case 0x18d838u: goto label_18d838;
        case 0x18d83cu: goto label_18d83c;
        case 0x18d840u: goto label_18d840;
        case 0x18d844u: goto label_18d844;
        case 0x18d848u: goto label_18d848;
        case 0x18d84cu: goto label_18d84c;
        case 0x18d850u: goto label_18d850;
        case 0x18d854u: goto label_18d854;
        case 0x18d858u: goto label_18d858;
        case 0x18d85cu: goto label_18d85c;
        case 0x18d860u: goto label_18d860;
        case 0x18d864u: goto label_18d864;
        case 0x18d868u: goto label_18d868;
        case 0x18d86cu: goto label_18d86c;
        case 0x18d870u: goto label_18d870;
        case 0x18d874u: goto label_18d874;
        case 0x18d878u: goto label_18d878;
        case 0x18d87cu: goto label_18d87c;
        case 0x18d880u: goto label_18d880;
        case 0x18d884u: goto label_18d884;
        case 0x18d888u: goto label_18d888;
        case 0x18d88cu: goto label_18d88c;
        case 0x18d890u: goto label_18d890;
        case 0x18d894u: goto label_18d894;
        case 0x18d898u: goto label_18d898;
        case 0x18d89cu: goto label_18d89c;
        case 0x18d8a0u: goto label_18d8a0;
        case 0x18d8a4u: goto label_18d8a4;
        case 0x18d8a8u: goto label_18d8a8;
        case 0x18d8acu: goto label_18d8ac;
        case 0x18d8b0u: goto label_18d8b0;
        case 0x18d8b4u: goto label_18d8b4;
        case 0x18d8b8u: goto label_18d8b8;
        case 0x18d8bcu: goto label_18d8bc;
        case 0x18d8c0u: goto label_18d8c0;
        case 0x18d8c4u: goto label_18d8c4;
        case 0x18d8c8u: goto label_18d8c8;
        case 0x18d8ccu: goto label_18d8cc;
        case 0x18d8d0u: goto label_18d8d0;
        case 0x18d8d4u: goto label_18d8d4;
        case 0x18d8d8u: goto label_18d8d8;
        case 0x18d8dcu: goto label_18d8dc;
        case 0x18d8e0u: goto label_18d8e0;
        case 0x18d8e4u: goto label_18d8e4;
        case 0x18d8e8u: goto label_18d8e8;
        case 0x18d8ecu: goto label_18d8ec;
        case 0x18d8f0u: goto label_18d8f0;
        case 0x18d8f4u: goto label_18d8f4;
        case 0x18d8f8u: goto label_18d8f8;
        case 0x18d8fcu: goto label_18d8fc;
        case 0x18d900u: goto label_18d900;
        case 0x18d904u: goto label_18d904;
        case 0x18d908u: goto label_18d908;
        case 0x18d90cu: goto label_18d90c;
        case 0x18d910u: goto label_18d910;
        case 0x18d914u: goto label_18d914;
        case 0x18d918u: goto label_18d918;
        case 0x18d91cu: goto label_18d91c;
        case 0x18d920u: goto label_18d920;
        case 0x18d924u: goto label_18d924;
        case 0x18d928u: goto label_18d928;
        case 0x18d92cu: goto label_18d92c;
        case 0x18d930u: goto label_18d930;
        case 0x18d934u: goto label_18d934;
        case 0x18d938u: goto label_18d938;
        case 0x18d93cu: goto label_18d93c;
        case 0x18d940u: goto label_18d940;
        case 0x18d944u: goto label_18d944;
        case 0x18d948u: goto label_18d948;
        case 0x18d94cu: goto label_18d94c;
        case 0x18d950u: goto label_18d950;
        case 0x18d954u: goto label_18d954;
        case 0x18d958u: goto label_18d958;
        case 0x18d95cu: goto label_18d95c;
        case 0x18d960u: goto label_18d960;
        case 0x18d964u: goto label_18d964;
        case 0x18d968u: goto label_18d968;
        case 0x18d96cu: goto label_18d96c;
        case 0x18d970u: goto label_18d970;
        case 0x18d974u: goto label_18d974;
        case 0x18d978u: goto label_18d978;
        case 0x18d97cu: goto label_18d97c;
        case 0x18d980u: goto label_18d980;
        case 0x18d984u: goto label_18d984;
        case 0x18d988u: goto label_18d988;
        case 0x18d98cu: goto label_18d98c;
        case 0x18d990u: goto label_18d990;
        case 0x18d994u: goto label_18d994;
        case 0x18d998u: goto label_18d998;
        case 0x18d99cu: goto label_18d99c;
        case 0x18d9a0u: goto label_18d9a0;
        case 0x18d9a4u: goto label_18d9a4;
        case 0x18d9a8u: goto label_18d9a8;
        case 0x18d9acu: goto label_18d9ac;
        case 0x18d9b0u: goto label_18d9b0;
        case 0x18d9b4u: goto label_18d9b4;
        case 0x18d9b8u: goto label_18d9b8;
        case 0x18d9bcu: goto label_18d9bc;
        default: break;
    }

    ctx->pc = 0x18d748u;

label_18d748:
    // 0x18d748: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18d748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_18d74c:
    // 0x18d74c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x18d74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_18d750:
    // 0x18d750: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x18d750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_18d754:
    // 0x18d754: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18d754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18d758:
    // 0x18d758: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x18d758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_18d75c:
    // 0x18d75c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18d75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_18d760:
    // 0x18d760: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x18d760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_18d764:
    // 0x18d764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_18d768:
    // 0x18d768: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x18d768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
label_18d76c:
    // 0x18d76c: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x18d76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_18d770:
    // 0x18d770: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_18d774:
    if (ctx->pc == 0x18D774u) {
        ctx->pc = 0x18D774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D770u;
        // 0x18d774: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D778u;
        goto label_18d778;
    }
    ctx->pc = 0x18D770u;
    {
        const bool branch_taken_0x18d770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D770u;
        // 0x18d774: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d770) {
            ctx->pc = 0x18D7ACu;
            goto label_18d7ac;
        }
    }
    ctx->pc = 0x18D778u;
label_18d778:
    // 0x18d778: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18d778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18d77c:
    // 0x18d77c: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x18d77cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_18d780:
    // 0x18d780: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18d780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18d784:
    // 0x18d784: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18d784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18d788:
    // 0x18d788: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18d788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18d78c:
    // 0x18d78c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18d78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18d790:
    // 0x18d790: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18d790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18d794:
    // 0x18d794: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18d794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18d798:
    // 0x18d798: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_18d79c:
    if (ctx->pc == 0x18D79Cu) {
        ctx->pc = 0x18D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D798u;
        // 0x18d79c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D7A0u;
        goto label_18d7a0;
    }
    ctx->pc = 0x18D798u;
    {
        const bool branch_taken_0x18d798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x18D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D798u;
        // 0x18d79c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d798) {
            ctx->pc = 0x18D7A8u;
            goto label_18d7a8;
        }
    }
    ctx->pc = 0x18D7A0u;
label_18d7a0:
    // 0x18d7a0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x18d7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18d7a4:
    // 0x18d7a4: 0x0  nop
    ctx->pc = 0x18d7a4u;
    // NOP
label_18d7a8:
    // 0x18d7a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18d7a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18d7ac:
    // 0x18d7ac: 0x12200074  beqz        $s1, . + 4 + (0x74 << 2)
label_18d7b0:
    if (ctx->pc == 0x18D7B0u) {
        ctx->pc = 0x18D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D7ACu;
        // 0x18d7b0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D7B4u;
        goto label_18d7b4;
    }
    ctx->pc = 0x18D7ACu;
    {
        const bool branch_taken_0x18d7ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D7ACu;
        // 0x18d7b0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d7ac) {
            ctx->pc = 0x18D980u;
            goto label_18d980;
        }
    }
    ctx->pc = 0x18D7B4u;
label_18d7b4:
    // 0x18d7b4: 0x8e72006c  lw          $s2, 0x6C($s3)
    ctx->pc = 0x18d7b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
label_18d7b8:
    // 0x18d7b8: 0x8c44c8c4  lw          $a0, -0x373C($v0)
    ctx->pc = 0x18d7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953156)));
label_18d7bc:
    // 0x18d7bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18d7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18d7c0:
    // 0x18d7c0: 0xc060af6  jal         func_182BD8
label_18d7c4:
    if (ctx->pc == 0x18D7C4u) {
        ctx->pc = 0x18D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D7C0u;
        // 0x18d7c4: 0x8e650068  lw          $a1, 0x68($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D7C8u;
        goto label_18d7c8;
    }
    ctx->pc = 0x18D7C0u;
    SET_GPR_U32(ctx, 31, 0x18D7C8u);
    ctx->pc = 0x18D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D7C0u;
    // 0x18d7c4: 0x8e650068  lw          $a1, 0x68($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x18D7C0u, 0x18D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D7C8u;
label_18d7c8:
    // 0x18d7c8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x18d7c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18d7cc:
    // 0x18d7cc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x18d7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_18d7d0:
    // 0x18d7d0: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x18d7d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_18d7d4:
    // 0x18d7d4: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x18d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_18d7d8:
    // 0x18d7d8: 0x40f809  jalr        $v0
label_18d7dc:
    if (ctx->pc == 0x18D7DCu) {
        ctx->pc = 0x18D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D7D8u;
        // 0x18d7dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D7E0u;
        goto label_18d7e0;
    }
    ctx->pc = 0x18D7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18D7E0u);
        ctx->pc = 0x18D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D7D8u;
        // 0x18d7dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D7D8u, 0x18D7E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18D7E0u;
label_18d7e0:
    // 0x18d7e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18d7e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18d7e4:
    // 0x18d7e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x18d7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_18d7e8:
    // 0x18d7e8: 0xc081a5a  jal         func_206968
label_18d7ec:
    if (ctx->pc == 0x18D7ECu) {
        ctx->pc = 0x18D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D7E8u;
        // 0x18d7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D7F0u;
        goto label_18d7f0;
    }
    ctx->pc = 0x18D7E8u;
    SET_GPR_U32(ctx, 31, 0x18D7F0u);
    ctx->pc = 0x18D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D7E8u;
    // 0x18d7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206968u, 0x18D7E8u, 0x18D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D7F0u;
label_18d7f0:
    // 0x18d7f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18d7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18d7f4:
    // 0x18d7f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x18d7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_18d7f8:
    // 0x18d7f8: 0xc081a18  jal         func_206860
label_18d7fc:
    if (ctx->pc == 0x18D7FCu) {
        ctx->pc = 0x18D7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D7F8u;
        // 0x18d7fc: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D800u;
        goto label_18d800;
    }
    ctx->pc = 0x18D7F8u;
    SET_GPR_U32(ctx, 31, 0x18D800u);
    ctx->pc = 0x18D7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D7F8u;
    // 0x18d7fc: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x18D7F8u, 0x18D800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D800u;
label_18d800:
    // 0x18d800: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_18d804:
    if (ctx->pc == 0x18D804u) {
        ctx->pc = 0x18D808u;
        goto label_18d808;
    }
    ctx->pc = 0x18D800u;
    {
        const bool branch_taken_0x18d800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d800) {
            ctx->pc = 0x18D810u;
            goto label_18d810;
        }
    }
    ctx->pc = 0x18D808u;
label_18d808:
    // 0x18d808: 0x10000064  b           . + 4 + (0x64 << 2)
label_18d80c:
    if (ctx->pc == 0x18D80Cu) {
        ctx->pc = 0x18D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D808u;
        // 0x18d80c: 0xae60004c  sw          $zero, 0x4C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D810u;
        goto label_18d810;
    }
    ctx->pc = 0x18D808u;
    {
        const bool branch_taken_0x18d808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D808u;
        // 0x18d80c: 0xae60004c  sw          $zero, 0x4C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d808) {
            ctx->pc = 0x18D99Cu;
            goto label_18d99c;
        }
    }
    ctx->pc = 0x18D810u;
label_18d810:
    // 0x18d810: 0x5240001b  beql        $s2, $zero, . + 4 + (0x1B << 2)
label_18d814:
    if (ctx->pc == 0x18D814u) {
        ctx->pc = 0x18D814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D810u;
        // 0x18d814: 0xc6800020  lwc1        $f0, 0x20($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D818u;
        goto label_18d818;
    }
    ctx->pc = 0x18D810u;
    {
        const bool branch_taken_0x18d810 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d810) {
            ctx->pc = 0x18D814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D810u;
            // 0x18d814: 0xc6800020  lwc1        $f0, 0x20($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D880u;
            goto label_18d880;
        }
    }
    ctx->pc = 0x18D818u;
label_18d818:
    // 0x18d818: 0xc05c2e6  jal         func_170B98
label_18d81c:
    if (ctx->pc == 0x18D81Cu) {
        ctx->pc = 0x18D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D818u;
        // 0x18d81c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D820u;
        goto label_18d820;
    }
    ctx->pc = 0x18D818u;
    SET_GPR_U32(ctx, 31, 0x18D820u);
    ctx->pc = 0x18D81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D818u;
    // 0x18d81c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170B98u, 0x18D818u, 0x18D820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D820u;
label_18d820:
    // 0x18d820: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x18d820u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_18d824:
    // 0x18d824: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x18d824u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_18d828:
    // 0x18d828: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x18d828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_18d82c:
    // 0x18d82c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18d830:
    // 0x18d830: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x18d830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_18d834:
    // 0x18d834: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18d834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_18d838:
    // 0x18d838: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18d838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18d83c:
    // 0x18d83c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18d840:
    // 0x18d840: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x18d840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_18d844:
    // 0x18d844: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x18d844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_18d848:
    // 0x18d848: 0x40f809  jalr        $v0
label_18d84c:
    if (ctx->pc == 0x18D84Cu) {
        ctx->pc = 0x18D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D848u;
        // 0x18d84c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D850u;
        goto label_18d850;
    }
    ctx->pc = 0x18D848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18D850u);
        ctx->pc = 0x18D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D848u;
        // 0x18d84c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D848u, 0x18D850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18D850u;
label_18d850:
    // 0x18d850: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x18d850u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_18d854:
    // 0x18d854: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18d854u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18d858:
    // 0x18d858: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x18d858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_18d85c:
    // 0x18d85c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18d85cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_18d860:
    // 0x18d860: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18d860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18d864:
    // 0x18d864: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18d864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18d868:
    // 0x18d868: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x18d868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_18d86c:
    // 0x18d86c: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x18d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_18d870:
    // 0x18d870: 0x40f809  jalr        $v0
label_18d874:
    if (ctx->pc == 0x18D874u) {
        ctx->pc = 0x18D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D870u;
        // 0x18d874: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D878u;
        goto label_18d878;
    }
    ctx->pc = 0x18D870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18D878u);
        ctx->pc = 0x18D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D870u;
        // 0x18d874: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D870u, 0x18D878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18D878u;
label_18d878:
    // 0x18d878: 0xc6800020  lwc1        $f0, 0x20($s4)
    ctx->pc = 0x18d878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18d87c:
    // 0x18d87c: 0x0  nop
    ctx->pc = 0x18d87cu;
    // NOP
label_18d880:
    // 0x18d880: 0xc621017c  lwc1        $f1, 0x17C($s1)
    ctx->pc = 0x18d880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18d884:
    // 0x18d884: 0xc6220178  lwc1        $f2, 0x178($s1)
    ctx->pc = 0x18d884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_18d888:
    // 0x18d888: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x18d888u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_18d88c:
    // 0x18d88c: 0x460c1034  c.lt.s      $f2, $f12
    ctx->pc = 0x18d88cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18d890:
    // 0x18d890: 0x0  nop
    ctx->pc = 0x18d890u;
    // NOP
label_18d894:
    // 0x18d894: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
label_18d898:
    if (ctx->pc == 0x18D898u) {
        ctx->pc = 0x18D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D894u;
        // 0x18d898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D89Cu;
        goto label_18d89c;
    }
    ctx->pc = 0x18D894u;
    {
        const bool branch_taken_0x18d894 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D894u;
        // 0x18d898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d894) {
            ctx->pc = 0x18D980u;
            goto label_18d980;
        }
    }
    ctx->pc = 0x18D89Cu;
label_18d89c:
    // 0x18d89c: 0xc0782a0  jal         func_1E0A80
label_18d8a0:
    if (ctx->pc == 0x18D8A0u) {
        ctx->pc = 0x18D8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D89Cu;
        // 0x18d8a0: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D8A4u;
        goto label_18d8a4;
    }
    ctx->pc = 0x18D89Cu;
    SET_GPR_U32(ctx, 31, 0x18D8A4u);
    ctx->pc = 0x18D8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D89Cu;
    // 0x18d8a0: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0A80u, 0x18D89Cu, 0x18D8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D8A4u;
label_18d8a4:
    // 0x18d8a4: 0x8e2201b0  lw          $v0, 0x1B0($s1)
    ctx->pc = 0x18d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_18d8a8:
    // 0x18d8a8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x18d8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_18d8ac:
    // 0x18d8ac: 0x8c70cb94  lw          $s0, -0x346C($v1)
    ctx->pc = 0x18d8acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953876)));
label_18d8b0:
    // 0x18d8b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18d8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18d8b4:
    // 0x18d8b4: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x18d8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_18d8b8:
    // 0x18d8b8: 0x8044009b  lb          $a0, 0x9B($v0)
    ctx->pc = 0x18d8b8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 155)));
label_18d8bc:
    // 0x18d8bc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18d8c0:
    // 0x18d8c0: 0x8c42e560  lw          $v0, -0x1AA0($v0)
    ctx->pc = 0x18d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960480)));
label_18d8c4:
    // 0x18d8c4: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x18d8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
label_18d8c8:
    // 0x18d8c8: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
label_18d8cc:
    if (ctx->pc == 0x18D8CCu) {
        ctx->pc = 0x18D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8C8u;
        // 0x18d8cc: 0x24910001  addiu       $s1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D8D0u;
        goto label_18d8d0;
    }
    ctx->pc = 0x18D8C8u;
    {
        const bool branch_taken_0x18d8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8C8u;
        // 0x18d8cc: 0x24910001  addiu       $s1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d8c8) {
            ctx->pc = 0x18D980u;
            goto label_18d980;
        }
    }
    ctx->pc = 0x18D8D0u;
label_18d8d0:
    // 0x18d8d0: 0x26031590  addiu       $v1, $s0, 0x1590
    ctx->pc = 0x18d8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 5520));
label_18d8d4:
    // 0x18d8d4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x18d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_18d8d8:
    // 0x18d8d8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x18d8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18d8dc:
    // 0x18d8dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x18d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18d8e0:
    // 0x18d8e0: 0x1045000f  beq         $v0, $a1, . + 4 + (0xF << 2)
label_18d8e4:
    if (ctx->pc == 0x18D8E4u) {
        ctx->pc = 0x18D8E8u;
        goto label_18d8e8;
    }
    ctx->pc = 0x18D8E0u;
    {
        const bool branch_taken_0x18d8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x18d8e0) {
            ctx->pc = 0x18D920u;
            goto label_18d920;
        }
    }
    ctx->pc = 0x18D8E8u;
label_18d8e8:
    // 0x18d8e8: 0x16250003  bne         $s1, $a1, . + 4 + (0x3 << 2)
label_18d8ec:
    if (ctx->pc == 0x18D8ECu) {
        ctx->pc = 0x18D8F0u;
        goto label_18d8f0;
    }
    ctx->pc = 0x18D8E8u;
    {
        const bool branch_taken_0x18d8e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        if (branch_taken_0x18d8e8) {
            ctx->pc = 0x18D8F8u;
            goto label_18d8f8;
        }
    }
    ctx->pc = 0x18D8F0u;
label_18d8f0:
    // 0x18d8f0: 0x10000004  b           . + 4 + (0x4 << 2)
label_18d8f4:
    if (ctx->pc == 0x18D8F4u) {
        ctx->pc = 0x18D8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8F0u;
        // 0x18d8f4: 0xae110238  sw          $s1, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D8F8u;
        goto label_18d8f8;
    }
    ctx->pc = 0x18D8F0u;
    {
        const bool branch_taken_0x18d8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8F0u;
        // 0x18d8f4: 0xae110238  sw          $s1, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d8f0) {
            ctx->pc = 0x18D904u;
            goto label_18d904;
        }
    }
    ctx->pc = 0x18D8F8u;
label_18d8f8:
    // 0x18d8f8: 0x56320002  bnel        $s1, $s2, . + 4 + (0x2 << 2)
label_18d8fc:
    if (ctx->pc == 0x18D8FCu) {
        ctx->pc = 0x18D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8F8u;
        // 0x18d8fc: 0xae050240  sw          $a1, 0x240($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D900u;
        goto label_18d900;
    }
    ctx->pc = 0x18D8F8u;
    {
        const bool branch_taken_0x18d8f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x18d8f8) {
            ctx->pc = 0x18D8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D8F8u;
            // 0x18d8fc: 0xae050240  sw          $a1, 0x240($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D904u;
            goto label_18d904;
        }
    }
    ctx->pc = 0x18D900u;
label_18d900:
    // 0x18d900: 0xae05023c  sw          $a1, 0x23C($s0)
    ctx->pc = 0x18d900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 5));
label_18d904:
    // 0x18d904: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x18d904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_18d908:
    // 0x18d908: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x18d908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18d90c:
    // 0x18d90c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18d90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18d910:
    // 0x18d910: 0xc06e106  jal         func_1B8418
label_18d914:
    if (ctx->pc == 0x18D914u) {
        ctx->pc = 0x18D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D910u;
        // 0x18d914: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D918u;
        goto label_18d918;
    }
    ctx->pc = 0x18D910u;
    SET_GPR_U32(ctx, 31, 0x18D918u);
    ctx->pc = 0x18D914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D910u;
    // 0x18d914: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x18D910u, 0x18D918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D918u;
label_18d918:
    // 0x18d918: 0x10000012  b           . + 4 + (0x12 << 2)
label_18d91c:
    if (ctx->pc == 0x18D91Cu) {
        ctx->pc = 0x18D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D918u;
        // 0x18d91c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D920u;
        goto label_18d920;
    }
    ctx->pc = 0x18D918u;
    {
        const bool branch_taken_0x18d918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D918u;
        // 0x18d91c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d918) {
            ctx->pc = 0x18D964u;
            goto label_18d964;
        }
    }
    ctx->pc = 0x18D920u;
label_18d920:
    // 0x18d920: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_18d924:
    if (ctx->pc == 0x18D924u) {
        ctx->pc = 0x18D928u;
        goto label_18d928;
    }
    ctx->pc = 0x18D920u;
    {
        const bool branch_taken_0x18d920 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d920) {
            ctx->pc = 0x18D930u;
            goto label_18d930;
        }
    }
    ctx->pc = 0x18D928u;
label_18d928:
    // 0x18d928: 0x10000004  b           . + 4 + (0x4 << 2)
label_18d92c:
    if (ctx->pc == 0x18D92Cu) {
        ctx->pc = 0x18D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D928u;
        // 0x18d92c: 0xae120238  sw          $s2, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D930u;
        goto label_18d930;
    }
    ctx->pc = 0x18D928u;
    {
        const bool branch_taken_0x18d928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D928u;
        // 0x18d92c: 0xae120238  sw          $s2, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d928) {
            ctx->pc = 0x18D93Cu;
            goto label_18d93c;
        }
    }
    ctx->pc = 0x18D930u;
label_18d930:
    // 0x18d930: 0x16320006  bne         $s1, $s2, . + 4 + (0x6 << 2)
label_18d934:
    if (ctx->pc == 0x18D934u) {
        ctx->pc = 0x18D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D930u;
        // 0x18d934: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D938u;
        goto label_18d938;
    }
    ctx->pc = 0x18D930u;
    {
        const bool branch_taken_0x18d930 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x18D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D930u;
        // 0x18d934: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d930) {
            ctx->pc = 0x18D94Cu;
            goto label_18d94c;
        }
    }
    ctx->pc = 0x18D938u;
label_18d938:
    // 0x18d938: 0xae12023c  sw          $s2, 0x23C($s0)
    ctx->pc = 0x18d938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 18));
label_18d93c:
    // 0x18d93c: 0xc06e106  jal         func_1B8418
label_18d940:
    if (ctx->pc == 0x18D940u) {
        ctx->pc = 0x18D940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D93Cu;
        // 0x18d940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D944u;
        goto label_18d944;
    }
    ctx->pc = 0x18D93Cu;
    SET_GPR_U32(ctx, 31, 0x18D944u);
    ctx->pc = 0x18D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D93Cu;
    // 0x18d940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x18D93Cu, 0x18D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D944u;
label_18d944:
    // 0x18d944: 0x10000007  b           . + 4 + (0x7 << 2)
label_18d948:
    if (ctx->pc == 0x18D948u) {
        ctx->pc = 0x18D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D944u;
        // 0x18d948: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D94Cu;
        goto label_18d94c;
    }
    ctx->pc = 0x18D944u;
    {
        const bool branch_taken_0x18d944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D944u;
        // 0x18d948: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d944) {
            ctx->pc = 0x18D964u;
            goto label_18d964;
        }
    }
    ctx->pc = 0x18D94Cu;
label_18d94c:
    // 0x18d94c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
label_18d950:
    if (ctx->pc == 0x18D950u) {
        ctx->pc = 0x18D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D94Cu;
        // 0x18d950: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D954u;
        goto label_18d954;
    }
    ctx->pc = 0x18D94Cu;
    {
        const bool branch_taken_0x18d94c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x18D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D94Cu;
        // 0x18d950: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d94c) {
            ctx->pc = 0x18D964u;
            goto label_18d964;
        }
    }
    ctx->pc = 0x18D954u;
label_18d954:
    // 0x18d954: 0xae120240  sw          $s2, 0x240($s0)
    ctx->pc = 0x18d954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 18));
label_18d958:
    // 0x18d958: 0xc06e106  jal         func_1B8418
label_18d95c:
    if (ctx->pc == 0x18D95Cu) {
        ctx->pc = 0x18D95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D958u;
        // 0x18d95c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D960u;
        goto label_18d960;
    }
    ctx->pc = 0x18D958u;
    SET_GPR_U32(ctx, 31, 0x18D960u);
    ctx->pc = 0x18D95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D958u;
    // 0x18d95c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x18D958u, 0x18D960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D960u;
label_18d960:
    // 0x18d960: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18d960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18d964:
    // 0x18d964: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_18d968:
    if (ctx->pc == 0x18D968u) {
        ctx->pc = 0x18D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D964u;
        // 0x18d968: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D96Cu;
        goto label_18d96c;
    }
    ctx->pc = 0x18D964u;
    {
        const bool branch_taken_0x18d964 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x18D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D964u;
        // 0x18d968: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d964) {
            ctx->pc = 0x18D974u;
            goto label_18d974;
        }
    }
    ctx->pc = 0x18D96Cu;
label_18d96c:
    // 0x18d96c: 0x10000004  b           . + 4 + (0x4 << 2)
label_18d970:
    if (ctx->pc == 0x18D970u) {
        ctx->pc = 0x18D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D96Cu;
        // 0x18d970: 0xae120028  sw          $s2, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D974u;
        goto label_18d974;
    }
    ctx->pc = 0x18D96Cu;
    {
        const bool branch_taken_0x18d96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D96Cu;
        // 0x18d970: 0xae120028  sw          $s2, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d96c) {
            ctx->pc = 0x18D980u;
            goto label_18d980;
        }
    }
    ctx->pc = 0x18D974u;
label_18d974:
    // 0x18d974: 0x56220002  bnel        $s1, $v0, . + 4 + (0x2 << 2)
label_18d978:
    if (ctx->pc == 0x18D978u) {
        ctx->pc = 0x18D978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D974u;
        // 0x18d978: 0xae120030  sw          $s2, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D97Cu;
        goto label_18d97c;
    }
    ctx->pc = 0x18D974u;
    {
        const bool branch_taken_0x18d974 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d974) {
            ctx->pc = 0x18D978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D974u;
            // 0x18d978: 0xae120030  sw          $s2, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D980u;
            goto label_18d980;
        }
    }
    ctx->pc = 0x18D97Cu;
label_18d97c:
    // 0x18d97c: 0xae12002c  sw          $s2, 0x2C($s0)
    ctx->pc = 0x18d97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 18));
label_18d980:
    // 0x18d980: 0x8e63004c  lw          $v1, 0x4C($s3)
    ctx->pc = 0x18d980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
label_18d984:
    // 0x18d984: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_18d988:
    if (ctx->pc == 0x18D988u) {
        ctx->pc = 0x18D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D984u;
        // 0x18d988: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D98Cu;
        goto label_18d98c;
    }
    ctx->pc = 0x18D984u;
    {
        const bool branch_taken_0x18d984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D984u;
        // 0x18d988: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d984) {
            ctx->pc = 0x18D9A0u;
            goto label_18d9a0;
        }
    }
    ctx->pc = 0x18D98Cu;
label_18d98c:
    // 0x18d98c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x18d98cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_18d990:
    // 0x18d990: 0xae60004c  sw          $zero, 0x4C($s3)
    ctx->pc = 0x18d990u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
label_18d994:
    // 0x18d994: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x18d994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_18d998:
    // 0x18d998: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x18d998u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
label_18d99c:
    // 0x18d99c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x18d99cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_18d9a0:
    // 0x18d9a0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x18d9a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_18d9a4:
    // 0x18d9a4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18d9a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_18d9a8:
    // 0x18d9a8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x18d9a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18d9ac:
    // 0x18d9ac: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x18d9acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18d9b0:
    // 0x18d9b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18d9b4:
    // 0x18d9b4: 0x3e00008  jr          $ra
label_18d9b8:
    if (ctx->pc == 0x18D9B8u) {
        ctx->pc = 0x18D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D9B4u;
        // 0x18d9b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D9BCu;
        goto label_18d9bc;
    }
    ctx->pc = 0x18D9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D9B4u;
        // 0x18d9b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D9BCu;
label_18d9bc:
    // 0x18d9bc: 0x0  nop
    ctx->pc = 0x18d9bcu;
    // NOP
    ctx->pc = 0x18d9c0u;
}
