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

// Function: func_00134768
// Address: 0x134768 - 0x134980
void func_00134768_0x134768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00134768_0x134768");
#endif

    switch (ctx->pc) {
        case 0x134768u: goto label_134768;
        case 0x13476cu: goto label_13476c;
        case 0x134770u: goto label_134770;
        case 0x134774u: goto label_134774;
        case 0x134778u: goto label_134778;
        case 0x13477cu: goto label_13477c;
        case 0x134780u: goto label_134780;
        case 0x134784u: goto label_134784;
        case 0x134788u: goto label_134788;
        case 0x13478cu: goto label_13478c;
        case 0x134790u: goto label_134790;
        case 0x134794u: goto label_134794;
        case 0x134798u: goto label_134798;
        case 0x13479cu: goto label_13479c;
        case 0x1347a0u: goto label_1347a0;
        case 0x1347a4u: goto label_1347a4;
        case 0x1347a8u: goto label_1347a8;
        case 0x1347acu: goto label_1347ac;
        case 0x1347b0u: goto label_1347b0;
        case 0x1347b4u: goto label_1347b4;
        case 0x1347b8u: goto label_1347b8;
        case 0x1347bcu: goto label_1347bc;
        case 0x1347c0u: goto label_1347c0;
        case 0x1347c4u: goto label_1347c4;
        case 0x1347c8u: goto label_1347c8;
        case 0x1347ccu: goto label_1347cc;
        case 0x1347d0u: goto label_1347d0;
        case 0x1347d4u: goto label_1347d4;
        case 0x1347d8u: goto label_1347d8;
        case 0x1347dcu: goto label_1347dc;
        case 0x1347e0u: goto label_1347e0;
        case 0x1347e4u: goto label_1347e4;
        case 0x1347e8u: goto label_1347e8;
        case 0x1347ecu: goto label_1347ec;
        case 0x1347f0u: goto label_1347f0;
        case 0x1347f4u: goto label_1347f4;
        case 0x1347f8u: goto label_1347f8;
        case 0x1347fcu: goto label_1347fc;
        case 0x134800u: goto label_134800;
        case 0x134804u: goto label_134804;
        case 0x134808u: goto label_134808;
        case 0x13480cu: goto label_13480c;
        case 0x134810u: goto label_134810;
        case 0x134814u: goto label_134814;
        case 0x134818u: goto label_134818;
        case 0x13481cu: goto label_13481c;
        case 0x134820u: goto label_134820;
        case 0x134824u: goto label_134824;
        case 0x134828u: goto label_134828;
        case 0x13482cu: goto label_13482c;
        case 0x134830u: goto label_134830;
        case 0x134834u: goto label_134834;
        case 0x134838u: goto label_134838;
        case 0x13483cu: goto label_13483c;
        case 0x134840u: goto label_134840;
        case 0x134844u: goto label_134844;
        case 0x134848u: goto label_134848;
        case 0x13484cu: goto label_13484c;
        case 0x134850u: goto label_134850;
        case 0x134854u: goto label_134854;
        case 0x134858u: goto label_134858;
        case 0x13485cu: goto label_13485c;
        case 0x134860u: goto label_134860;
        case 0x134864u: goto label_134864;
        case 0x134868u: goto label_134868;
        case 0x13486cu: goto label_13486c;
        case 0x134870u: goto label_134870;
        case 0x134874u: goto label_134874;
        case 0x134878u: goto label_134878;
        case 0x13487cu: goto label_13487c;
        case 0x134880u: goto label_134880;
        case 0x134884u: goto label_134884;
        case 0x134888u: goto label_134888;
        case 0x13488cu: goto label_13488c;
        case 0x134890u: goto label_134890;
        case 0x134894u: goto label_134894;
        case 0x134898u: goto label_134898;
        case 0x13489cu: goto label_13489c;
        case 0x1348a0u: goto label_1348a0;
        case 0x1348a4u: goto label_1348a4;
        case 0x1348a8u: goto label_1348a8;
        case 0x1348acu: goto label_1348ac;
        case 0x1348b0u: goto label_1348b0;
        case 0x1348b4u: goto label_1348b4;
        case 0x1348b8u: goto label_1348b8;
        case 0x1348bcu: goto label_1348bc;
        case 0x1348c0u: goto label_1348c0;
        case 0x1348c4u: goto label_1348c4;
        case 0x1348c8u: goto label_1348c8;
        case 0x1348ccu: goto label_1348cc;
        case 0x1348d0u: goto label_1348d0;
        case 0x1348d4u: goto label_1348d4;
        case 0x1348d8u: goto label_1348d8;
        case 0x1348dcu: goto label_1348dc;
        case 0x1348e0u: goto label_1348e0;
        case 0x1348e4u: goto label_1348e4;
        case 0x1348e8u: goto label_1348e8;
        case 0x1348ecu: goto label_1348ec;
        case 0x1348f0u: goto label_1348f0;
        case 0x1348f4u: goto label_1348f4;
        case 0x1348f8u: goto label_1348f8;
        case 0x1348fcu: goto label_1348fc;
        case 0x134900u: goto label_134900;
        case 0x134904u: goto label_134904;
        case 0x134908u: goto label_134908;
        case 0x13490cu: goto label_13490c;
        case 0x134910u: goto label_134910;
        case 0x134914u: goto label_134914;
        case 0x134918u: goto label_134918;
        case 0x13491cu: goto label_13491c;
        case 0x134920u: goto label_134920;
        case 0x134924u: goto label_134924;
        case 0x134928u: goto label_134928;
        case 0x13492cu: goto label_13492c;
        case 0x134930u: goto label_134930;
        case 0x134934u: goto label_134934;
        case 0x134938u: goto label_134938;
        case 0x13493cu: goto label_13493c;
        case 0x134940u: goto label_134940;
        case 0x134944u: goto label_134944;
        case 0x134948u: goto label_134948;
        case 0x13494cu: goto label_13494c;
        case 0x134950u: goto label_134950;
        case 0x134954u: goto label_134954;
        case 0x134958u: goto label_134958;
        case 0x13495cu: goto label_13495c;
        case 0x134960u: goto label_134960;
        case 0x134964u: goto label_134964;
        case 0x134968u: goto label_134968;
        case 0x13496cu: goto label_13496c;
        case 0x134970u: goto label_134970;
        case 0x134974u: goto label_134974;
        case 0x134978u: goto label_134978;
        case 0x13497cu: goto label_13497c;
        default: break;
    }

    ctx->pc = 0x134768u;

label_134768:
    // 0x134768: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x134768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
label_13476c:
    // 0x13476c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13476cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_134770:
    // 0x134770: 0x7fb201c0  sq          $s2, 0x1C0($sp)
    ctx->pc = 0x134770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 18));
label_134774:
    // 0x134774: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x134774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_134778:
    // 0x134778: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x134778u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13477c:
    // 0x13477c: 0x7fb001e0  sq          $s0, 0x1E0($sp)
    ctx->pc = 0x13477cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 16));
label_134780:
    // 0x134780: 0x7fb101d0  sq          $s1, 0x1D0($sp)
    ctx->pc = 0x134780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 17));
label_134784:
    // 0x134784: 0x26430024  addiu       $v1, $s2, 0x24
    ctx->pc = 0x134784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_134788:
    // 0x134788: 0xffbf01b0  sd          $ra, 0x1B0($sp)
    ctx->pc = 0x134788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 31));
label_13478c:
    // 0x13478c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x13478cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_134790:
    // 0x134790: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x134790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_134794:
    // 0x134794: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x134794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_134798:
    // 0x134798: 0x0  nop
    ctx->pc = 0x134798u;
    // NOP
label_13479c:
    // 0x13479c: 0x0  nop
    ctx->pc = 0x13479cu;
    // NOP
label_1347a0:
    // 0x1347a0: 0x0  nop
    ctx->pc = 0x1347a0u;
    // NOP
label_1347a4:
    // 0x1347a4: 0x0  nop
    ctx->pc = 0x1347a4u;
    // NOP
label_1347a8:
    // 0x1347a8: 0x0  nop
    ctx->pc = 0x1347a8u;
    // NOP
label_1347ac:
    // 0x1347ac: 0x5482fffa  bnel        $a0, $v0, . + 4 + (-0x6 << 2)
label_1347b0:
    if (ctx->pc == 0x1347B0u) {
        ctx->pc = 0x1347B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347ACu;
        // 0x1347b0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1347B4u;
        goto label_1347b4;
    }
    ctx->pc = 0x1347ACu;
    {
        const bool branch_taken_0x1347ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1347ac) {
            ctx->pc = 0x1347B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1347ACu;
            // 0x1347b0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134798u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_134798;
        }
    }
    ctx->pc = 0x1347B4u;
label_1347b4:
    // 0x1347b4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1347b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1347b8:
    // 0x1347b8: 0xace40080  sw          $a0, 0x80($a3)
    ctx->pc = 0x1347b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 128), GPR_U32(ctx, 4));
label_1347bc:
    // 0x1347bc: 0x8c4400b4  lw          $a0, 0xB4($v0)
    ctx->pc = 0x1347bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_1347c0:
    // 0x1347c0: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_1347c4:
    if (ctx->pc == 0x1347C4u) {
        ctx->pc = 0x1347C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347C0u;
        // 0x1347c4: 0xafa00184  sw          $zero, 0x184($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1347C8u;
        goto label_1347c8;
    }
    ctx->pc = 0x1347C0u;
    {
        const bool branch_taken_0x1347c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1347C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347C0u;
        // 0x1347c4: 0xafa00184  sw          $zero, 0x184($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1347c0) {
            ctx->pc = 0x134810u;
            goto label_134810;
        }
    }
    ctx->pc = 0x1347C8u;
label_1347c8:
    // 0x1347c8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1347c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1347cc:
    // 0x1347cc: 0x10440010  beq         $v0, $a0, . + 4 + (0x10 << 2)
label_1347d0:
    if (ctx->pc == 0x1347D0u) {
        ctx->pc = 0x1347D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347CCu;
        // 0x1347d0: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1347D4u;
        goto label_1347d4;
    }
    ctx->pc = 0x1347CCu;
    {
        const bool branch_taken_0x1347cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1347D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347CCu;
        // 0x1347d0: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1347cc) {
            ctx->pc = 0x134810u;
            goto label_134810;
        }
    }
    ctx->pc = 0x1347D4u;
label_1347d4:
    // 0x1347d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1347d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1347d8:
    // 0x1347d8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1347d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1347dc:
    // 0x1347dc: 0xafa20180  sw          $v0, 0x180($sp)
    ctx->pc = 0x1347dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
label_1347e0:
    // 0x1347e0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1347e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1347e4:
    // 0x1347e4: 0x6ba20197  ldl         $v0, 0x197($sp)
    ctx->pc = 0x1347e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 407); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_1347e8:
    // 0x1347e8: 0x6fa20190  ldr         $v0, 0x190($sp)
    ctx->pc = 0x1347e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 400); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_1347ec:
    // 0x1347ec: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x1347ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1347f0:
    // 0x1347f0: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x1347f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1347f4:
    // 0x1347f4: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x1347f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_1347f8:
    // 0x1347f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1347f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1347fc:
    // 0x1347fc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1347fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_134800:
    // 0x134800: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x134800u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_134804:
    // 0x134804: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x134804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_134808:
    // 0x134808: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x134808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_13480c:
    // 0x13480c: 0x0  nop
    ctx->pc = 0x13480cu;
    // NOP
label_134810:
    // 0x134810: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x134810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_134814:
    // 0x134814: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x134814u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_134818:
    // 0x134818: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x134818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_13481c:
    // 0x13481c: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
label_134820:
    if (ctx->pc == 0x134820u) {
        ctx->pc = 0x134820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13481Cu;
        // 0x134820: 0xa1080  sll         $v0, $t2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134824u;
        goto label_134824;
    }
    ctx->pc = 0x13481Cu;
    {
        const bool branch_taken_0x13481c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x134820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13481Cu;
        // 0x134820: 0xa1080  sll         $v0, $t2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13481c) {
            ctx->pc = 0x134930u;
            goto label_134930;
        }
    }
    ctx->pc = 0x134824u;
label_134824:
    // 0x134824: 0x5d4821  addu        $t1, $v0, $sp
    ctx->pc = 0x134824u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_134828:
    // 0x134828: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x134828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_13482c:
    // 0x13482c: 0x0  nop
    ctx->pc = 0x13482cu;
    // NOP
label_134830:
    // 0x134830: 0x8fa80180  lw          $t0, 0x180($sp)
    ctx->pc = 0x134830u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_134834:
    // 0x134834: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x134834u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_134838:
    // 0x134838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x134838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13483c:
    // 0x13483c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x13483cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_134840:
    // 0x134840: 0x8c4b0008  lw          $t3, 0x8($v0)
    ctx->pc = 0x134840u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_134844:
    // 0x134844: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x134844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_134848:
    // 0x134848: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x134848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_13484c:
    // 0x13484c: 0x8fa30184  lw          $v1, 0x184($sp)
    ctx->pc = 0x13484cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_134850:
    // 0x134850: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x134850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_134854:
    // 0x134854: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
label_134858:
    if (ctx->pc == 0x134858u) {
        ctx->pc = 0x134858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134854u;
        // 0x134858: 0x8c4500b4  lw          $a1, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13485Cu;
        goto label_13485c;
    }
    ctx->pc = 0x134854u;
    {
        const bool branch_taken_0x134854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x134858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134854u;
        // 0x134858: 0x8c4500b4  lw          $a1, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134854) {
            ctx->pc = 0x1348A8u;
            goto label_1348a8;
        }
    }
    ctx->pc = 0x13485Cu;
label_13485c:
    // 0x13485c: 0x50a00013  beql        $a1, $zero, . + 4 + (0x13 << 2)
label_134860:
    if (ctx->pc == 0x134860u) {
        ctx->pc = 0x134860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13485Cu;
        // 0x134860: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134864u;
        goto label_134864;
    }
    ctx->pc = 0x13485Cu;
    {
        const bool branch_taken_0x13485c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13485c) {
            ctx->pc = 0x134860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13485Cu;
            // 0x134860: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1348ACu;
            goto label_1348ac;
        }
    }
    ctx->pc = 0x134864u;
label_134864:
    // 0x134864: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x134864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_134868:
    // 0x134868: 0x1045000f  beq         $v0, $a1, . + 4 + (0xF << 2)
label_13486c:
    if (ctx->pc == 0x13486Cu) {
        ctx->pc = 0x13486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134868u;
        // 0x13486c: 0x25030001  addiu       $v1, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134870u;
        goto label_134870;
    }
    ctx->pc = 0x134868u;
    {
        const bool branch_taken_0x134868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x13486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134868u;
        // 0x13486c: 0x25030001  addiu       $v1, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134868) {
            ctx->pc = 0x1348A8u;
            goto label_1348a8;
        }
    }
    ctx->pc = 0x134870u;
label_134870:
    // 0x134870: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x134870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_134874:
    // 0x134874: 0xafa30180  sw          $v1, 0x180($sp)
    ctx->pc = 0x134874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 3));
label_134878:
    // 0x134878: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x134878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_13487c:
    // 0x13487c: 0x6ba301a7  ldl         $v1, 0x1A7($sp)
    ctx->pc = 0x13487cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 423); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_134880:
    // 0x134880: 0x6fa301a0  ldr         $v1, 0x1A0($sp)
    ctx->pc = 0x134880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 416); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_134884:
    // 0x134884: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x134884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_134888:
    // 0x134888: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x134888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_13488c:
    // 0x13488c: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x13488cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_134890:
    // 0x134890: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x134890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_134894:
    // 0x134894: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x134894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_134898:
    // 0x134898: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x134898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_13489c:
    // 0x13489c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x13489cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1348a0:
    // 0x1348a0: 0x10000014  b           . + 4 + (0x14 << 2)
label_1348a4:
    if (ctx->pc == 0x1348A4u) {
        ctx->pc = 0x1348A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348A0u;
        // 0x1348a4: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1348A8u;
        goto label_1348a8;
    }
    ctx->pc = 0x1348A0u;
    {
        const bool branch_taken_0x1348a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1348A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348A0u;
        // 0x1348a4: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1348a0) {
            ctx->pc = 0x1348F4u;
            goto label_1348f4;
        }
    }
    ctx->pc = 0x1348A8u;
label_1348a8:
    // 0x1348a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1348a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1348ac:
    // 0x1348ac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1348acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1348b0:
    // 0x1348b0: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_1348b4:
    if (ctx->pc == 0x1348B4u) {
        ctx->pc = 0x1348B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348B0u;
        // 0x1348b4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1348B8u;
        goto label_1348b8;
    }
    ctx->pc = 0x1348B0u;
    {
        const bool branch_taken_0x1348b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1348B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348B0u;
        // 0x1348b4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1348b0) {
            ctx->pc = 0x1348F4u;
            goto label_1348f4;
        }
    }
    ctx->pc = 0x1348B8u;
label_1348b8:
    // 0x1348b8: 0x8fa50180  lw          $a1, 0x180($sp)
    ctx->pc = 0x1348b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_1348bc:
    // 0x1348bc: 0x0  nop
    ctx->pc = 0x1348bcu;
    // NOP
label_1348c0:
    // 0x1348c0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1348c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1348c4:
    // 0x1348c4: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x1348c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
label_1348c8:
    // 0x1348c8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1348c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1348cc:
    // 0x1348cc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1348d0:
    if (ctx->pc == 0x1348D0u) {
        ctx->pc = 0x1348D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348CCu;
        // 0x1348d0: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1348D4u;
        goto label_1348d4;
    }
    ctx->pc = 0x1348CCu;
    {
        const bool branch_taken_0x1348cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1348D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348CCu;
        // 0x1348d0: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1348cc) {
            ctx->pc = 0x1348F0u;
            goto label_1348f0;
        }
    }
    ctx->pc = 0x1348D4u;
label_1348d4:
    // 0x1348d4: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x1348d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1348d8:
    // 0x1348d8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1348d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1348dc:
    // 0x1348dc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1348dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1348e0:
    // 0x1348e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1348e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1348e4:
    // 0x1348e4: 0x1043fff6  beq         $v0, $v1, . + 4 + (-0xA << 2)
label_1348e8:
    if (ctx->pc == 0x1348E8u) {
        ctx->pc = 0x1348E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348E4u;
        // 0x1348e8: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1348ECu;
        goto label_1348ec;
    }
    ctx->pc = 0x1348E4u;
    {
        const bool branch_taken_0x1348e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1348E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348E4u;
        // 0x1348e8: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1348e4) {
            ctx->pc = 0x1348C0u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_1348c0;
        }
    }
    ctx->pc = 0x1348ECu;
label_1348ec:
    // 0x1348ec: 0x0  nop
    ctx->pc = 0x1348ecu;
    // NOP
label_1348f0:
    // 0x1348f0: 0xafa50180  sw          $a1, 0x180($sp)
    ctx->pc = 0x1348f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 5));
label_1348f4:
    // 0x1348f4: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1348f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
label_1348f8:
    // 0x1348f8: 0x95630004  lhu         $v1, 0x4($t3)
    ctx->pc = 0x1348f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_1348fc:
    // 0x1348fc: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1348fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_134900:
    // 0x134900: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_134904:
    if (ctx->pc == 0x134904u) {
        ctx->pc = 0x134904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134900u;
        // 0x134904: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134908u;
        goto label_134908;
    }
    ctx->pc = 0x134900u;
    {
        const bool branch_taken_0x134900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x134904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134900u;
        // 0x134904: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134900) {
            ctx->pc = 0x134928u;
            goto label_134928;
        }
    }
    ctx->pc = 0x134908u;
label_134908:
    // 0x134908: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x134908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_13490c:
    // 0x13490c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_134910:
    if (ctx->pc == 0x134910u) {
        ctx->pc = 0x134910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13490Cu;
        // 0x134910: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134914u;
        goto label_134914;
    }
    ctx->pc = 0x13490Cu;
    {
        const bool branch_taken_0x13490c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x134910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13490Cu;
        // 0x134910: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13490c) {
            ctx->pc = 0x134928u;
            goto label_134928;
        }
    }
    ctx->pc = 0x134914u;
label_134914:
    // 0x134914: 0xad2b0000  sw          $t3, 0x0($t1)
    ctx->pc = 0x134914u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 11));
label_134918:
    // 0x134918: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x134918u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_13491c:
    // 0x13491c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x13491cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
label_134920:
    // 0x134920: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x134920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_134924:
    // 0x134924: 0x0  nop
    ctx->pc = 0x134924u;
    // NOP
label_134928:
    // 0x134928: 0x441ffc1  bgez        $v0, . + 4 + (-0x3F << 2)
label_13492c:
    if (ctx->pc == 0x13492Cu) {
        ctx->pc = 0x13492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134928u;
        // 0x13492c: 0x27a20100  addiu       $v0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134930u;
        goto label_134930;
    }
    ctx->pc = 0x134928u;
    {
        const bool branch_taken_0x134928 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x13492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134928u;
        // 0x13492c: 0x27a20100  addiu       $v0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134928) {
            ctx->pc = 0x134830u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_134830;
        }
    }
    ctx->pc = 0x134930u;
label_134930:
    // 0x134930: 0x1940000c  blez        $t2, . + 4 + (0xC << 2)
label_134934:
    if (ctx->pc == 0x134934u) {
        ctx->pc = 0x134934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134930u;
        // 0x134934: 0x140882d  daddu       $s1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134938u;
        goto label_134938;
    }
    ctx->pc = 0x134930u;
    {
        const bool branch_taken_0x134930 = (GPR_S64(ctx, 10) <= 0);
        ctx->pc = 0x134934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134930u;
        // 0x134934: 0x140882d  daddu       $s1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134930) {
            ctx->pc = 0x134964u;
            goto label_134964;
        }
    }
    ctx->pc = 0x134938u;
label_134938:
    // 0x134938: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x134938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_13493c:
    // 0x13493c: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x13493cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_134940:
    // 0x134940: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x134940u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_134944:
    // 0x134944: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x134944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_134948:
    // 0x134948: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x134948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_13494c:
    // 0x13494c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x13494cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_134950:
    // 0x134950: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x134950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_134954:
    // 0x134954: 0x40f809  jalr        $v0
label_134958:
    if (ctx->pc == 0x134958u) {
        ctx->pc = 0x134958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134954u;
        // 0x134958: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13495Cu;
        goto label_13495c;
    }
    ctx->pc = 0x134954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13495Cu);
        ctx->pc = 0x134958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134954u;
        // 0x134958: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134954u, 0x13495Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13495Cu;
label_13495c:
    // 0x13495c: 0x5620fff8  bnel        $s1, $zero, . + 4 + (-0x8 << 2)
label_134960:
    if (ctx->pc == 0x134960u) {
        ctx->pc = 0x134960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13495Cu;
        // 0x134960: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134964u;
        goto label_134964;
    }
    ctx->pc = 0x13495Cu;
    {
        const bool branch_taken_0x13495c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x13495c) {
            ctx->pc = 0x134960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13495Cu;
            // 0x134960: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134940u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_134940;
        }
    }
    ctx->pc = 0x134964u;
label_134964:
    // 0x134964: 0x7bb001e0  lq          $s0, 0x1E0($sp)
    ctx->pc = 0x134964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_134968:
    // 0x134968: 0x7bb101d0  lq          $s1, 0x1D0($sp)
    ctx->pc = 0x134968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_13496c:
    // 0x13496c: 0x7bb201c0  lq          $s2, 0x1C0($sp)
    ctx->pc = 0x13496cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_134970:
    // 0x134970: 0xdfbf01b0  ld          $ra, 0x1B0($sp)
    ctx->pc = 0x134970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 432)));
label_134974:
    // 0x134974: 0x3e00008  jr          $ra
label_134978:
    if (ctx->pc == 0x134978u) {
        ctx->pc = 0x134978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134974u;
        // 0x134978: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13497Cu;
        goto label_13497c;
    }
    ctx->pc = 0x134974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134974u;
        // 0x134978: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13497Cu;
label_13497c:
    // 0x13497c: 0x0  nop
    ctx->pc = 0x13497cu;
    // NOP
    ctx->pc = 0x134980u;
}
