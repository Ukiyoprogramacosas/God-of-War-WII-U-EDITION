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

// Function: func_00283668
// Address: 0x283668 - 0x2836c0
void func_00283668_0x283668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00283668_0x283668");
#endif

    switch (ctx->pc) {
        case 0x283668u: goto label_283668;
        case 0x28366cu: goto label_28366c;
        case 0x283670u: goto label_283670;
        case 0x283674u: goto label_283674;
        case 0x283678u: goto label_283678;
        case 0x28367cu: goto label_28367c;
        case 0x283680u: goto label_283680;
        case 0x283684u: goto label_283684;
        case 0x283688u: goto label_283688;
        case 0x28368cu: goto label_28368c;
        case 0x283690u: goto label_283690;
        case 0x283694u: goto label_283694;
        case 0x283698u: goto label_283698;
        case 0x28369cu: goto label_28369c;
        case 0x2836a0u: goto label_2836a0;
        case 0x2836a4u: goto label_2836a4;
        case 0x2836a8u: goto label_2836a8;
        case 0x2836acu: goto label_2836ac;
        case 0x2836b0u: goto label_2836b0;
        case 0x2836b4u: goto label_2836b4;
        case 0x2836b8u: goto label_2836b8;
        case 0x2836bcu: goto label_2836bc;
        default: break;
    }

    ctx->pc = 0x283668u;

label_283668:
    // 0x283668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x283668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_28366c:
    // 0x28366c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x28366cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_283670:
    // 0x283670: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x283670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_283674:
    // 0x283674: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x283674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_283678:
    // 0x283678: 0x8c8239ac  lw          $v0, 0x39AC($a0)
    ctx->pc = 0x283678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 14764)));
label_28367c:
    // 0x28367c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x28367cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_283680:
    // 0x283680: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_283684:
    if (ctx->pc == 0x283684u) {
        ctx->pc = 0x283684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283680u;
        // 0x283684: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283688u;
        goto label_283688;
    }
    ctx->pc = 0x283680u;
    {
        const bool branch_taken_0x283680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x283684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283680u;
        // 0x283684: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283680) {
            ctx->pc = 0x2836ACu;
            goto label_2836ac;
        }
    }
    ctx->pc = 0x283688u;
label_283688:
    // 0x283688: 0x8e0239ac  lw          $v0, 0x39AC($s0)
    ctx->pc = 0x283688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 14764)));
label_28368c:
    // 0x28368c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x28368cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_283690:
    // 0x283690: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x283690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_283694:
    // 0x283694: 0x60f809  jalr        $v1
label_283698:
    if (ctx->pc == 0x283698u) {
        ctx->pc = 0x283698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283694u;
        // 0x283698: 0xae0239ac  sw          $v0, 0x39AC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 14764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28369Cu;
        goto label_28369c;
    }
    ctx->pc = 0x283694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x28369Cu);
        ctx->pc = 0x283698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283694u;
        // 0x283698: 0xae0239ac  sw          $v0, 0x39AC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 14764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283694u, 0x28369Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28369Cu;
label_28369c:
    // 0x28369c: 0x8e0239ac  lw          $v0, 0x39AC($s0)
    ctx->pc = 0x28369cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 14764)));
label_2836a0:
    // 0x2836a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2836a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2836a4:
    // 0x2836a4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
label_2836a8:
    if (ctx->pc == 0x2836A8u) {
        ctx->pc = 0x2836A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836A4u;
        // 0x2836a8: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2836ACu;
        goto label_2836ac;
    }
    ctx->pc = 0x2836A4u;
    {
        const bool branch_taken_0x2836a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2836A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836A4u;
        // 0x2836a8: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2836a4) {
            ctx->pc = 0x283690u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_283690;
        }
    }
    ctx->pc = 0x2836ACu;
label_2836ac:
    // 0x2836ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2836acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2836b0:
    // 0x2836b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2836b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2836b4:
    // 0x2836b4: 0x3e00008  jr          $ra
label_2836b8:
    if (ctx->pc == 0x2836B8u) {
        ctx->pc = 0x2836B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836B4u;
        // 0x2836b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2836BCu;
        goto label_2836bc;
    }
    ctx->pc = 0x2836B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2836B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836B4u;
        // 0x2836b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2836B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2836BCu;
label_2836bc:
    // 0x2836bc: 0x0  nop
    ctx->pc = 0x2836bcu;
    // NOP
    ctx->pc = 0x2836c0u;
}
