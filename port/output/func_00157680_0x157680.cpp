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

// Function: func_00157680
// Address: 0x157680 - 0x157958
void func_00157680_0x157680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00157680_0x157680");
#endif

    switch (ctx->pc) {
        case 0x1576e0u: goto label_1576e0;
        case 0x1576f0u: goto label_1576f0;
        case 0x157704u: goto label_157704;
        case 0x15770cu: goto label_15770c;
        case 0x157714u: goto label_157714;
        case 0x157728u: goto label_157728;
        case 0x157734u: goto label_157734;
        case 0x157740u: goto label_157740;
        case 0x15774cu: goto label_15774c;
        case 0x157754u: goto label_157754;
        case 0x157768u: goto label_157768;
        case 0x15778cu: goto label_15778c;
        case 0x1577b0u: goto label_1577b0;
        case 0x1577c0u: goto label_1577c0;
        case 0x1577d4u: goto label_1577d4;
        case 0x1577e8u: goto label_1577e8;
        case 0x15780cu: goto label_15780c;
        case 0x157830u: goto label_157830;
        case 0x157840u: goto label_157840;
        case 0x157854u: goto label_157854;
        case 0x157868u: goto label_157868;
        case 0x15788cu: goto label_15788c;
        case 0x1578b0u: goto label_1578b0;
        case 0x1578c0u: goto label_1578c0;
        case 0x1578d4u: goto label_1578d4;
        case 0x157928u: goto label_157928;
        default: break;
    }

    ctx->pc = 0x157680u;

    // 0x157680: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x157680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x157684: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x157684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157688: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x157688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x15768c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x15768cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x157690: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x157690u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157694: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x157694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x157698: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x157698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x15769c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x15769cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1576a0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1576a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1576a4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1576a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1576a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1576a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1576ac: 0x96820002  lhu         $v0, 0x2($s4)
    ctx->pc = 0x1576acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1576b0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1576b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1576b4: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1576B4u;
    {
        const bool branch_taken_0x1576b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1576B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576B4u;
        // 0x1576b8: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576b4) {
            ctx->pc = 0x15771Cu;
            goto label_15771c;
        }
    }
    ctx->pc = 0x1576BCu;
    // 0x1576bc: 0x96c30002  lhu         $v1, 0x2($s6)
    ctx->pc = 0x1576bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1576c0: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x1576c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x1576c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1576C4u;
    {
        const bool branch_taken_0x1576c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1576C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576C4u;
        // 0x1576c8: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576c4) {
            ctx->pc = 0x1576D8u;
            goto label_1576d8;
        }
    }
    ctx->pc = 0x1576CCu;
    // 0x1576cc: 0x34625000  ori         $v0, $v1, 0x5000
    ctx->pc = 0x1576ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
    // 0x1576d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1576D0u;
    {
        const bool branch_taken_0x1576d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1576D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576D0u;
        // 0x1576d4: 0xa6c20002  sh          $v0, 0x2($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576d0) {
            ctx->pc = 0x157704u;
            goto label_157704;
        }
    }
    ctx->pc = 0x1576D8u;
label_1576d8:
    // 0x1576d8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x1576D8u;
    SET_GPR_U32(ctx, 31, 0x1576E0u);
    ctx->pc = 0x1576DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1576D8u;
    // 0x1576dc: 0x8e900004  lw          $s0, 0x4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x1576D8u, 0x1576E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1576E0u;
label_1576e0:
    // 0x1576e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1576e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1576e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1576e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1576e8: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x1576E8u;
    SET_GPR_U32(ctx, 31, 0x1576F0u);
    ctx->pc = 0x1576ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1576E8u;
    // 0x1576ec: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x1576E8u, 0x1576F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1576F0u;
label_1576f0:
    // 0x1576f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1576f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1576f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1576f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1576f8: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x1576f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1576fc: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x1576FCu;
    SET_GPR_U32(ctx, 31, 0x157704u);
    ctx->pc = 0x157700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1576FCu;
    // 0x157700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x1576FCu, 0x157704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157704u;
label_157704:
    // 0x157704: 0xc0566ca  jal         func_159B28
    ctx->pc = 0x157704u;
    SET_GPR_U32(ctx, 31, 0x15770Cu);
    ctx->pc = 0x157708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157704u;
    // 0x157708: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159B28u, 0x157704u, 0x15770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15770Cu;
label_15770c:
    // 0x15770c: 0xc0566c8  jal         func_159B20
    ctx->pc = 0x15770Cu;
    SET_GPR_U32(ctx, 31, 0x157714u);
    ctx->pc = 0x157710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15770Cu;
    // 0x157710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159B20u, 0x15770Cu, 0x157714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157714u;
label_157714:
    // 0x157714: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x157714u;
    {
        const bool branch_taken_0x157714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157714u;
        // 0x157718: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157714) {
            ctx->pc = 0x15792Cu;
            goto label_15792c;
        }
    }
    ctx->pc = 0x15771Cu;
label_15771c:
    // 0x15771c: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x15771cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x157720: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x157720u;
    SET_GPR_U32(ctx, 31, 0x157728u);
    ctx->pc = 0x157724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157720u;
    // 0x157724: 0x3c110002  lui         $s1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x157720u, 0x157728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157728u;
label_157728:
    // 0x157728: 0x3631000f  ori         $s1, $s1, 0xF
    ctx->pc = 0x157728u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)15);
    // 0x15772c: 0xc05e37e  jal         func_178DF8
    ctx->pc = 0x15772Cu;
    SET_GPR_U32(ctx, 31, 0x157734u);
    ctx->pc = 0x157730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15772Cu;
    // 0x157730: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178DF8u, 0x15772Cu, 0x157734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157734u;
label_157734:
    // 0x157734: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x157734u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x157738: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x157738u;
    SET_GPR_U32(ctx, 31, 0x157740u);
    ctx->pc = 0x15773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157738u;
    // 0x15773c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x157738u, 0x157740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157740u;
label_157740:
    // 0x157740: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x157740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157744: 0xc08e200  jal         func_238800
    ctx->pc = 0x157744u;
    SET_GPR_U32(ctx, 31, 0x15774Cu);
    ctx->pc = 0x157748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157744u;
    // 0x157748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238800u, 0x157744u, 0x15774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15774Cu;
label_15774c:
    // 0x15774c: 0xc05e37e  jal         func_178DF8
    ctx->pc = 0x15774Cu;
    SET_GPR_U32(ctx, 31, 0x157754u);
    ctx->pc = 0x178DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178DF8u, 0x15774Cu, 0x157754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157754u;
label_157754:
    // 0x157754: 0x8e950014  lw          $s5, 0x14($s4)
    ctx->pc = 0x157754u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x157758: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x157758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x15775c: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x15775cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x157760: 0xc04f824  jal         func_13E090
    ctx->pc = 0x157760u;
    SET_GPR_U32(ctx, 31, 0x157768u);
    ctx->pc = 0x157764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157760u;
    // 0x157764: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x157760u, 0x157768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157768u;
label_157768:
    // 0x157768: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x157768u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x15776c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15776cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x157770: 0x2463f970  addiu       $v1, $v1, -0x690
    ctx->pc = 0x157770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965616));
    // 0x157774: 0xae750010  sw          $s5, 0x10($s3)
    ctx->pc = 0x157774u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 21));
    // 0x157778: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x157778u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x15777c: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x15777cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
    // 0x157780: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x157780u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x157784: 0xc04f824  jal         func_13E090
    ctx->pc = 0x157784u;
    SET_GPR_U32(ctx, 31, 0x15778Cu);
    ctx->pc = 0x157788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157784u;
    // 0x157788: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x157784u, 0x15778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15778Cu;
label_15778c:
    // 0x15778c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15778cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157790: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x157790u;
    {
        const bool branch_taken_0x157790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x157790) {
            ctx->pc = 0x1577B0u;
            goto label_1577b0;
        }
    }
    ctx->pc = 0x157798u;
    // 0x157798: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x157798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x15779c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x15779Cu;
    {
        const bool branch_taken_0x15779c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1577A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15779Cu;
        // 0x1577a0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15779c) {
            ctx->pc = 0x1577A8u;
            goto label_1577a8;
        }
    }
    ctx->pc = 0x1577A4u;
    // 0x1577a4: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x1577a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_1577a8:
    // 0x1577a8: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x1577A8u;
    SET_GPR_U32(ctx, 31, 0x1577B0u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x1577A8u, 0x1577B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1577B0u;
label_1577b0:
    // 0x1577b0: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1577B0u;
    {
        const bool branch_taken_0x1577b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1577B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1577B0u;
        // 0x1577b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1577b0) {
            ctx->pc = 0x1577C4u;
            goto label_1577c4;
        }
    }
    ctx->pc = 0x1577B8u;
    // 0x1577b8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1577B8u;
    SET_GPR_U32(ctx, 31, 0x1577C0u);
    ctx->pc = 0x1577BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1577B8u;
    // 0x1577bc: 0x152080  sll         $a0, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1577B8u, 0x1577C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1577C0u;
label_1577c0:
    // 0x1577c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1577c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1577c4:
    // 0x1577c4: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1577C4u;
    {
        const bool branch_taken_0x1577c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1577c4) {
            ctx->pc = 0x1577C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1577C4u;
            // 0x1577c8: 0xae710004  sw          $s1, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1577D8u;
            goto label_1577d8;
        }
    }
    ctx->pc = 0x1577CCu;
    // 0x1577cc: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x1577CCu;
    SET_GPR_U32(ctx, 31, 0x1577D4u);
    ctx->pc = 0x1577D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1577CCu;
    // 0x1577d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x1577CCu, 0x1577D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1577D4u;
label_1577d4:
    // 0x1577d4: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x1577d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
label_1577d8:
    // 0x1577d8: 0x26500020  addiu       $s0, $s2, 0x20
    ctx->pc = 0x1577d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x1577dc: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x1577dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
    // 0x1577e0: 0xc04f824  jal         func_13E090
    ctx->pc = 0x1577E0u;
    SET_GPR_U32(ctx, 31, 0x1577E8u);
    ctx->pc = 0x1577E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1577E0u;
    // 0x1577e4: 0x8e930018  lw          $s3, 0x18($s4) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x1577E0u, 0x1577E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1577E8u;
label_1577e8:
    // 0x1577e8: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x1577e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    // 0x1577ec: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1577ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1577f0: 0x2463ea38  addiu       $v1, $v1, -0x15C8
    ctx->pc = 0x1577f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961720));
    // 0x1577f4: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x1577f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
    // 0x1577f8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1577f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1577fc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x1577fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x157800: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x157800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x157804: 0xc04f824  jal         func_13E090
    ctx->pc = 0x157804u;
    SET_GPR_U32(ctx, 31, 0x15780Cu);
    ctx->pc = 0x157808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157804u;
    // 0x157808: 0xae400020  sw          $zero, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x157804u, 0x15780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15780Cu;
label_15780c:
    // 0x15780c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x15780cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157810: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x157810u;
    {
        const bool branch_taken_0x157810 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x157810) {
            ctx->pc = 0x157830u;
            goto label_157830;
        }
    }
    ctx->pc = 0x157818u;
    // 0x157818: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x157818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15781c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x15781Cu;
    {
        const bool branch_taken_0x15781c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x157820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15781Cu;
        // 0x157820: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15781c) {
            ctx->pc = 0x157828u;
            goto label_157828;
        }
    }
    ctx->pc = 0x157824u;
    // 0x157824: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x157824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_157828:
    // 0x157828: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x157828u;
    SET_GPR_U32(ctx, 31, 0x157830u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x157828u, 0x157830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157830u;
label_157830:
    // 0x157830: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x157830u;
    {
        const bool branch_taken_0x157830 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x157830) {
            ctx->pc = 0x157834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157830u;
            // 0x157834: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157844u;
            goto label_157844;
        }
    }
    ctx->pc = 0x157838u;
    // 0x157838: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x157838u;
    SET_GPR_U32(ctx, 31, 0x157840u);
    ctx->pc = 0x15783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157838u;
    // 0x15783c: 0x132080  sll         $a0, $s3, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x157838u, 0x157840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157840u;
label_157840:
    // 0x157840: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x157840u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_157844:
    // 0x157844: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x157844u;
    {
        const bool branch_taken_0x157844 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x157844) {
            ctx->pc = 0x157848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157844u;
            // 0x157848: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157858u;
            goto label_157858;
        }
    }
    ctx->pc = 0x15784Cu;
    // 0x15784c: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x15784Cu;
    SET_GPR_U32(ctx, 31, 0x157854u);
    ctx->pc = 0x157850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15784Cu;
    // 0x157850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x15784Cu, 0x157854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157854u;
label_157854:
    // 0x157854: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x157854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_157858:
    // 0x157858: 0x26510038  addiu       $s1, $s2, 0x38
    ctx->pc = 0x157858u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x15785c: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x15785cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x157860: 0xc04f824  jal         func_13E090
    ctx->pc = 0x157860u;
    SET_GPR_U32(ctx, 31, 0x157868u);
    ctx->pc = 0x157864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157860u;
    // 0x157864: 0x8e93003c  lw          $s3, 0x3C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x157860u, 0x157868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157868u;
label_157868:
    // 0x157868: 0xae400038  sw          $zero, 0x38($s2)
    ctx->pc = 0x157868u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
    // 0x15786c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15786cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x157870: 0x2463ea18  addiu       $v1, $v1, -0x15E8
    ctx->pc = 0x157870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961688));
    // 0x157874: 0xae330010  sw          $s3, 0x10($s1)
    ctx->pc = 0x157874u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 19));
    // 0x157878: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x157878u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x15787c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x15787cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x157880: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x157880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x157884: 0xc04f824  jal         func_13E090
    ctx->pc = 0x157884u;
    SET_GPR_U32(ctx, 31, 0x15788Cu);
    ctx->pc = 0x157888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157884u;
    // 0x157888: 0xae400038  sw          $zero, 0x38($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x157884u, 0x15788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15788Cu;
label_15788c:
    // 0x15788c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15788cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157890: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x157890u;
    {
        const bool branch_taken_0x157890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x157890) {
            ctx->pc = 0x1578B0u;
            goto label_1578b0;
        }
    }
    ctx->pc = 0x157898u;
    // 0x157898: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x157898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x15789c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x15789Cu;
    {
        const bool branch_taken_0x15789c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1578A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15789Cu;
        // 0x1578a0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15789c) {
            ctx->pc = 0x1578A8u;
            goto label_1578a8;
        }
    }
    ctx->pc = 0x1578A4u;
    // 0x1578a4: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x1578a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_1578a8:
    // 0x1578a8: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x1578A8u;
    SET_GPR_U32(ctx, 31, 0x1578B0u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x1578A8u, 0x1578B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578B0u;
label_1578b0:
    // 0x1578b0: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1578B0u;
    {
        const bool branch_taken_0x1578b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1578b0) {
            ctx->pc = 0x1578B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1578B0u;
            // 0x1578b4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1578C4u;
            goto label_1578c4;
        }
    }
    ctx->pc = 0x1578B8u;
    // 0x1578b8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1578B8u;
    SET_GPR_U32(ctx, 31, 0x1578C0u);
    ctx->pc = 0x1578BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1578B8u;
    // 0x1578bc: 0x132080  sll         $a0, $s3, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1578B8u, 0x1578C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578C0u;
label_1578c0:
    // 0x1578c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1578c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1578c4:
    // 0x1578c4: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1578C4u;
    {
        const bool branch_taken_0x1578c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1578c4) {
            ctx->pc = 0x1578C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1578C4u;
            // 0x1578c8: 0xde870028  ld          $a3, 0x28($s4) (Delay Slot)
            SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 20), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1578D8u;
            goto label_1578d8;
        }
    }
    ctx->pc = 0x1578CCu;
    // 0x1578cc: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x1578CCu;
    SET_GPR_U32(ctx, 31, 0x1578D4u);
    ctx->pc = 0x1578D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1578CCu;
    // 0x1578d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x1578CCu, 0x1578D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578D4u;
label_1578d4:
    // 0x1578d4: 0xde870028  ld          $a3, 0x28($s4)
    ctx->pc = 0x1578d4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 20), 40)));
label_1578d8:
    // 0x1578d8: 0x26c50008  addiu       $a1, $s6, 0x8
    ctx->pc = 0x1578d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1578dc: 0xde820030  ld          $v0, 0x30($s4)
    ctx->pc = 0x1578dcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x1578e0: 0x26440080  addiu       $a0, $s2, 0x80
    ctx->pc = 0x1578e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x1578e4: 0x8e890040  lw          $t1, 0x40($s4)
    ctx->pc = 0x1578e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x1578e8: 0x8e880020  lw          $t0, 0x20($s4)
    ctx->pc = 0x1578e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1578ec: 0x8e830024  lw          $v1, 0x24($s4)
    ctx->pc = 0x1578ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x1578f0: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1578f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1578f4: 0xc681000c  lwc1        $f1, 0xC($s4)
    ctx->pc = 0x1578f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1578f8: 0xc6820010  lwc1        $f2, 0x10($s4)
    ctx->pc = 0x1578f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1578fc: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x1578fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x157900: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x157900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
    // 0x157904: 0xae480050  sw          $t0, 0x50($s2)
    ctx->pc = 0x157904u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 8));
    // 0x157908: 0xfe470058  sd          $a3, 0x58($s2)
    ctx->pc = 0x157908u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 88), GPR_U64(ctx, 7));
    // 0x15790c: 0xfe420060  sd          $v0, 0x60($s2)
    ctx->pc = 0x15790cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 96), GPR_U64(ctx, 2));
    // 0x157910: 0xae430068  sw          $v1, 0x68($s2)
    ctx->pc = 0x157910u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 3));
    // 0x157914: 0xe640006c  swc1        $f0, 0x6C($s2)
    ctx->pc = 0x157914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 108), bits); }
    // 0x157918: 0xe6410070  swc1        $f1, 0x70($s2)
    ctx->pc = 0x157918u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 112), bits); }
    // 0x15791c: 0xe6420074  swc1        $f2, 0x74($s2)
    ctx->pc = 0x15791cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
    // 0x157920: 0xc0a2644  jal         func_289910
    ctx->pc = 0x157920u;
    SET_GPR_U32(ctx, 31, 0x157928u);
    ctx->pc = 0x157924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157920u;
    // 0x157924: 0xae490078  sw          $t1, 0x78($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x157920u, 0x157928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157928u;
label_157928:
    // 0x157928: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x157928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_15792c:
    // 0x15792c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x15792cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x157930: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x157930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x157934: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x157934u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x157938: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x157938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15793c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x15793cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x157940: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x157940u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157944: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x157944u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x157948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15794c: 0x3e00008  jr          $ra
    ctx->pc = 0x15794Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15794Cu;
        // 0x157950: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15794Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157954u;
    // 0x157954: 0x0  nop
    ctx->pc = 0x157954u;
    // NOP
    ctx->pc = 0x157958u;
}
