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

// Function: func_001876A8
// Address: 0x1876a8 - 0x187780
void func_001876A8_0x1876a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001876A8_0x1876a8");
#endif

    switch (ctx->pc) {
        case 0x1876a8u: goto label_1876a8;
        case 0x1876acu: goto label_1876ac;
        case 0x1876b0u: goto label_1876b0;
        case 0x1876b4u: goto label_1876b4;
        case 0x1876b8u: goto label_1876b8;
        case 0x1876bcu: goto label_1876bc;
        case 0x1876c0u: goto label_1876c0;
        case 0x1876c4u: goto label_1876c4;
        case 0x1876c8u: goto label_1876c8;
        case 0x1876ccu: goto label_1876cc;
        case 0x1876d0u: goto label_1876d0;
        case 0x1876d4u: goto label_1876d4;
        case 0x1876d8u: goto label_1876d8;
        case 0x1876dcu: goto label_1876dc;
        case 0x1876e0u: goto label_1876e0;
        case 0x1876e4u: goto label_1876e4;
        case 0x1876e8u: goto label_1876e8;
        case 0x1876ecu: goto label_1876ec;
        case 0x1876f0u: goto label_1876f0;
        case 0x1876f4u: goto label_1876f4;
        case 0x1876f8u: goto label_1876f8;
        case 0x1876fcu: goto label_1876fc;
        case 0x187700u: goto label_187700;
        case 0x187704u: goto label_187704;
        case 0x187708u: goto label_187708;
        case 0x18770cu: goto label_18770c;
        case 0x187710u: goto label_187710;
        case 0x187714u: goto label_187714;
        case 0x187718u: goto label_187718;
        case 0x18771cu: goto label_18771c;
        case 0x187720u: goto label_187720;
        case 0x187724u: goto label_187724;
        case 0x187728u: goto label_187728;
        case 0x18772cu: goto label_18772c;
        case 0x187730u: goto label_187730;
        case 0x187734u: goto label_187734;
        case 0x187738u: goto label_187738;
        case 0x18773cu: goto label_18773c;
        case 0x187740u: goto label_187740;
        case 0x187744u: goto label_187744;
        case 0x187748u: goto label_187748;
        case 0x18774cu: goto label_18774c;
        case 0x187750u: goto label_187750;
        case 0x187754u: goto label_187754;
        case 0x187758u: goto label_187758;
        case 0x18775cu: goto label_18775c;
        case 0x187760u: goto label_187760;
        case 0x187764u: goto label_187764;
        case 0x187768u: goto label_187768;
        case 0x18776cu: goto label_18776c;
        case 0x187770u: goto label_187770;
        case 0x187774u: goto label_187774;
        case 0x187778u: goto label_187778;
        case 0x18777cu: goto label_18777c;
        default: break;
    }

    ctx->pc = 0x1876a8u;

label_1876a8:
    // 0x1876a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1876a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1876ac:
    // 0x1876ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1876acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1876b0:
    // 0x1876b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1876b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1876b4:
    // 0x1876b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1876b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1876b8:
    // 0x1876b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1876b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1876bc:
    // 0x1876bc: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1876bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1876c0:
    // 0x1876c0: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x1876c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_1876c4:
    // 0x1876c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1876c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1876c8:
    // 0x1876c8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x1876c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1876cc:
    // 0x1876cc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1876d0:
    if (ctx->pc == 0x1876D0u) {
        ctx->pc = 0x1876D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876CCu;
        // 0x1876d0: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1876D4u;
        goto label_1876d4;
    }
    ctx->pc = 0x1876CCu;
    {
        const bool branch_taken_0x1876cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1876D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876CCu;
        // 0x1876d0: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1876cc) {
            ctx->pc = 0x1876E0u;
            goto label_1876e0;
        }
    }
    ctx->pc = 0x1876D4u;
label_1876d4:
    // 0x1876d4: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1876d8:
    if (ctx->pc == 0x1876D8u) {
        ctx->pc = 0x1876D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876D4u;
        // 0x1876d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1876DCu;
        goto label_1876dc;
    }
    ctx->pc = 0x1876D4u;
    {
        const bool branch_taken_0x1876d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1876D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876D4u;
        // 0x1876d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1876d4) {
            ctx->pc = 0x187744u;
            goto label_187744;
        }
    }
    ctx->pc = 0x1876DCu;
label_1876dc:
    // 0x1876dc: 0x0  nop
    ctx->pc = 0x1876dcu;
    // NOP
label_1876e0:
    // 0x1876e0: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x1876e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_1876e4:
    // 0x1876e4: 0x26020038  addiu       $v0, $s0, 0x38
    ctx->pc = 0x1876e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_1876e8:
    // 0x1876e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1876e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1876ec:
    // 0x1876ec: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_1876f0:
    if (ctx->pc == 0x1876F0u) {
        ctx->pc = 0x1876F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876ECu;
        // 0x1876f0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1876F4u;
        goto label_1876f4;
    }
    ctx->pc = 0x1876ECu;
    {
        const bool branch_taken_0x1876ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1876F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1876ECu;
        // 0x1876f0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1876ec) {
            ctx->pc = 0x187740u;
            goto label_187740;
        }
    }
    ctx->pc = 0x1876F4u;
label_1876f4:
    // 0x1876f4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1876f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1876f8:
    // 0x1876f8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1876f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1876fc:
    // 0x1876fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1876fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_187700:
    // 0x187700: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x187700u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_187704:
    // 0x187704: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x187704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_187708:
    // 0x187708: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x187708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_18770c:
    // 0x18770c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x18770cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_187710:
    // 0x187710: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x187710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_187714:
    // 0x187714: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x187714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_187718:
    // 0x187718: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x187718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18771c:
    // 0x18771c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18771cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_187720:
    // 0x187720: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x187720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_187724:
    // 0x187724: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x187724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_187728:
    // 0x187728: 0x40f809  jalr        $v0
label_18772c:
    if (ctx->pc == 0x18772Cu) {
        ctx->pc = 0x18772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187728u;
        // 0x18772c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187730u;
        goto label_187730;
    }
    ctx->pc = 0x187728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x187730u);
        ctx->pc = 0x18772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187728u;
        // 0x18772c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187728u, 0x187730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x187730u;
label_187730:
    // 0x187730: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x187730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_187734:
    // 0x187734: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x187734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_187738:
    // 0x187738: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_18773c:
    if (ctx->pc == 0x18773Cu) {
        ctx->pc = 0x18773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187738u;
        // 0x18773c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187740u;
        goto label_187740;
    }
    ctx->pc = 0x187738u;
    {
        const bool branch_taken_0x187738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x18773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187738u;
        // 0x18773c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187738) {
            ctx->pc = 0x1876F8u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_1876f8;
        }
    }
    ctx->pc = 0x187740u;
label_187740:
    // 0x187740: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x187740u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_187744:
    // 0x187744: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_187748:
    if (ctx->pc == 0x187748u) {
        ctx->pc = 0x187748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187744u;
        // 0x187748: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18774Cu;
        goto label_18774c;
    }
    ctx->pc = 0x187744u;
    {
        const bool branch_taken_0x187744 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x187748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187744u;
        // 0x187748: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187744) {
            ctx->pc = 0x187768u;
            goto label_187768;
        }
    }
    ctx->pc = 0x18774Cu;
label_18774c:
    // 0x18774c: 0xc061c54  jal         func_187150
label_187750:
    if (ctx->pc == 0x187750u) {
        ctx->pc = 0x187750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18774Cu;
        // 0x187750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187754u;
        goto label_187754;
    }
    ctx->pc = 0x18774Cu;
    SET_GPR_U32(ctx, 31, 0x187754u);
    ctx->pc = 0x187750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18774Cu;
    // 0x187750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187150u, 0x18774Cu, 0x187754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187754u;
label_187754:
    // 0x187754: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x187754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_187758:
    // 0x187758: 0x8e05019c  lw          $a1, 0x19C($s0)
    ctx->pc = 0x187758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 412)));
label_18775c:
    // 0x18775c: 0xc04769a  jal         func_11DA68
label_187760:
    if (ctx->pc == 0x187760u) {
        ctx->pc = 0x187760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18775Cu;
        // 0x187760: 0x8c44bcf8  lw          $a0, -0x4308($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187764u;
        goto label_187764;
    }
    ctx->pc = 0x18775Cu;
    SET_GPR_U32(ctx, 31, 0x187764u);
    ctx->pc = 0x187760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18775Cu;
    // 0x187760: 0x8c44bcf8  lw          $a0, -0x4308($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA68u, 0x18775Cu, 0x187764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187764u;
label_187764:
    // 0x187764: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x187764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_187768:
    // 0x187768: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x187768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_18776c:
    // 0x18776c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18776cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_187770:
    // 0x187770: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x187770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_187774:
    // 0x187774: 0x3e00008  jr          $ra
label_187778:
    if (ctx->pc == 0x187778u) {
        ctx->pc = 0x187778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187774u;
        // 0x187778: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18777Cu;
        goto label_18777c;
    }
    ctx->pc = 0x187774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187774u;
        // 0x187778: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18777Cu;
label_18777c:
    // 0x18777c: 0x0  nop
    ctx->pc = 0x18777cu;
    // NOP
    ctx->pc = 0x187780u;
}
