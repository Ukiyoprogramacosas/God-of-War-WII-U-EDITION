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

// Function: func_0019D2F0
// Address: 0x19d2f0 - 0x19d360
void func_0019D2F0_0x19d2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019D2F0_0x19d2f0");
#endif

    switch (ctx->pc) {
        case 0x19d2f0u: goto label_19d2f0;
        case 0x19d2f4u: goto label_19d2f4;
        case 0x19d2f8u: goto label_19d2f8;
        case 0x19d2fcu: goto label_19d2fc;
        case 0x19d300u: goto label_19d300;
        case 0x19d304u: goto label_19d304;
        case 0x19d308u: goto label_19d308;
        case 0x19d30cu: goto label_19d30c;
        case 0x19d310u: goto label_19d310;
        case 0x19d314u: goto label_19d314;
        case 0x19d318u: goto label_19d318;
        case 0x19d31cu: goto label_19d31c;
        case 0x19d320u: goto label_19d320;
        case 0x19d324u: goto label_19d324;
        case 0x19d328u: goto label_19d328;
        case 0x19d32cu: goto label_19d32c;
        case 0x19d330u: goto label_19d330;
        case 0x19d334u: goto label_19d334;
        case 0x19d338u: goto label_19d338;
        case 0x19d33cu: goto label_19d33c;
        case 0x19d340u: goto label_19d340;
        case 0x19d344u: goto label_19d344;
        case 0x19d348u: goto label_19d348;
        case 0x19d34cu: goto label_19d34c;
        case 0x19d350u: goto label_19d350;
        case 0x19d354u: goto label_19d354;
        case 0x19d358u: goto label_19d358;
        case 0x19d35cu: goto label_19d35c;
        default: break;
    }

    ctx->pc = 0x19d2f0u;

label_19d2f0:
    // 0x19d2f0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19d2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19d2f4:
    // 0x19d2f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19d2f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19d2f8:
    // 0x19d2f8: 0x8c45c9d8  lw          $a1, -0x3628($v0)
    ctx->pc = 0x19d2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953432)));
label_19d2fc:
    // 0x19d2fc: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_19d300:
    if (ctx->pc == 0x19D300u) {
        ctx->pc = 0x19D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D2FCu;
        // 0x19d300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D304u;
        goto label_19d304;
    }
    ctx->pc = 0x19D2FCu;
    {
        const bool branch_taken_0x19d2fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D2FCu;
        // 0x19d300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d2fc) {
            ctx->pc = 0x19D340u;
            goto label_19d340;
        }
    }
    ctx->pc = 0x19D304u;
label_19d304:
    // 0x19d304: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x19d304u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_19d308:
    // 0x19d308: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x19d308u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_19d30c:
    // 0x19d30c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x19d30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_19d310:
    // 0x19d310: 0xa4a20004  sh          $v0, 0x4($a1)
    ctx->pc = 0x19d310u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 2));
label_19d314:
    // 0x19d314: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19d314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19d318:
    // 0x19d318: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x19d318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_19d31c:
    // 0x19d31c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19d31cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_19d320:
    // 0x19d320: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19d320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19d324:
    // 0x19d324: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19d324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19d328:
    // 0x19d328: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19d328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19d32c:
    // 0x19d32c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x19d32cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_19d330:
    // 0x19d330: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x19d330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_19d334:
    // 0x19d334: 0x40f809  jalr        $v0
label_19d338:
    if (ctx->pc == 0x19D338u) {
        ctx->pc = 0x19D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D334u;
        // 0x19d338: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D33Cu;
        goto label_19d33c;
    }
    ctx->pc = 0x19D334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19D33Cu);
        ctx->pc = 0x19D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D334u;
        // 0x19d338: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D334u, 0x19D33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D33Cu;
label_19d33c:
    // 0x19d33c: 0x0  nop
    ctx->pc = 0x19d33cu;
    // NOP
label_19d340:
    // 0x19d340: 0xc06749e  jal         func_19D278
label_19d344:
    if (ctx->pc == 0x19D344u) {
        ctx->pc = 0x19D348u;
        goto label_19d348;
    }
    ctx->pc = 0x19D340u;
    SET_GPR_U32(ctx, 31, 0x19D348u);
    ctx->pc = 0x19D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D278u, 0x19D340u, 0x19D348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D348u;
label_19d348:
    // 0x19d348: 0xc0891de  jal         func_224778
label_19d34c:
    if (ctx->pc == 0x19D34Cu) {
        ctx->pc = 0x19D34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D348u;
        // 0x19d34c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D350u;
        goto label_19d350;
    }
    ctx->pc = 0x19D348u;
    SET_GPR_U32(ctx, 31, 0x19D350u);
    ctx->pc = 0x19D34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D348u;
    // 0x19d34c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224778u, 0x19D348u, 0x19D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D350u;
label_19d350:
    // 0x19d350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19d350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19d354:
    // 0x19d354: 0x3e00008  jr          $ra
label_19d358:
    if (ctx->pc == 0x19D358u) {
        ctx->pc = 0x19D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D354u;
        // 0x19d358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D35Cu;
        goto label_19d35c;
    }
    ctx->pc = 0x19D354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D354u;
        // 0x19d358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D35Cu;
label_19d35c:
    // 0x19d35c: 0x0  nop
    ctx->pc = 0x19d35cu;
    // NOP
    ctx->pc = 0x19d360u;
}
