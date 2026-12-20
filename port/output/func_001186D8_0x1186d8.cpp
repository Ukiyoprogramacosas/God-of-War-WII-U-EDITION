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

// Function: func_001186D8
// Address: 0x1186d8 - 0x118798
void func_001186D8_0x1186d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001186D8_0x1186d8");
#endif

    switch (ctx->pc) {
        case 0x118710u: goto label_118710;
        case 0x118738u: goto label_118738;
        case 0x11874cu: goto label_11874c;
        case 0x11877cu: goto label_11877c;
        default: break;
    }

    ctx->pc = 0x1186d8u;

    // 0x1186d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1186d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1186dc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1186dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1186e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1186e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1186e4: 0x2442fb30  addiu       $v0, $v0, -0x4D0
    ctx->pc = 0x1186e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966064));
    // 0x1186e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1186e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1186ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1186ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1186f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1186f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1186f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1186f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1186f8: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x1186f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x1186fc: 0x8e240114  lw          $a0, 0x114($s1)
    ctx->pc = 0x1186fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
    // 0x118700: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x118700u;
    {
        const bool branch_taken_0x118700 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x118704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118700u;
        // 0x118704: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118700) {
            ctx->pc = 0x118710u;
            goto label_118710;
        }
    }
    ctx->pc = 0x118708u;
    // 0x118708: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x118708u;
    SET_GPR_U32(ctx, 31, 0x118710u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x118708u, 0x118710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118710u;
label_118710:
    // 0x118710: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x118710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x118714: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x118714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x118718: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x118718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x11871c: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x11871cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x118720: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x118720u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x118724: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x118724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x118728: 0x1070000c  beq         $v1, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x118728u;
    {
        const bool branch_taken_0x118728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x11872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118728u;
        // 0x11872c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118728) {
            ctx->pc = 0x11875Cu;
            goto label_11875c;
        }
    }
    ctx->pc = 0x118730u;
    // 0x118730: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x118730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x118734: 0x0  nop
    ctx->pc = 0x118734u;
    // NOP
label_118738:
    // 0x118738: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x118738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x11873c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x11873cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x118740: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x118740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x118744: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x118744u;
    SET_GPR_U32(ctx, 31, 0x11874Cu);
    ctx->pc = 0x118748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118744u;
    // 0x118748: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x118744u, 0x11874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11874Cu;
label_11874c:
    // 0x11874c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x11874cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x118750: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x118750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118754: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x118754u;
    {
        const bool branch_taken_0x118754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x118758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118754u;
        // 0x118758: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118754) {
            ctx->pc = 0x118738u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_118738;
        }
    }
    ctx->pc = 0x11875Cu;
label_11875c:
    // 0x11875c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x11875cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x118760: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x118760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x118764: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x118764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x118768: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x118768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x11876c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x11876cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x118770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118774: 0xc08e218  jal         func_238860
    ctx->pc = 0x118774u;
    SET_GPR_U32(ctx, 31, 0x11877Cu);
    ctx->pc = 0x118778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118774u;
    // 0x118778: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x118774u, 0x11877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11877Cu;
label_11877c:
    // 0x11877c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x11877cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x118780: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x118780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x118784: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x118784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x118788: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x118788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11878c: 0x3e00008  jr          $ra
    ctx->pc = 0x11878Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11878Cu;
        // 0x118790: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11878Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118794u;
    // 0x118794: 0x0  nop
    ctx->pc = 0x118794u;
    // NOP
    ctx->pc = 0x118798u;
}
