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

// Function: func_001B5798
// Address: 0x1b5798 - 0x1b5808
void func_001B5798_0x1b5798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B5798_0x1b5798");
#endif

    switch (ctx->pc) {
        case 0x1b57e4u: goto label_1b57e4;
        case 0x1b57fcu: goto label_1b57fc;
        default: break;
    }

    ctx->pc = 0x1b5798u;

    // 0x1b5798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b579c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1b579cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b57a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b57a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b57a4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1b57a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b57a8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1b57a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1b57ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b57acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b57b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b57b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b57b4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1b57b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b57b8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b57b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b57bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b57bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b57c0: 0x2405004d  addiu       $a1, $zero, 0x4D
    ctx->pc = 0x1b57c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x1b57c4: 0x62380b  movn        $a3, $v1, $v0
    ctx->pc = 0x1b57c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x1b57c8: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x1b57c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1b57cc: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x1b57ccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b57d0: 0x14650007  bne         $v1, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B57D0u;
    {
        const bool branch_taken_0x1b57d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1B57D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B57D0u;
        // 0x1b57d4: 0xc2380b  movn        $a3, $a2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b57d0) {
            ctx->pc = 0x1B57F0u;
            goto label_1b57f0;
        }
    }
    ctx->pc = 0x1B57D8u;
    // 0x1b57d8: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1b57d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b57dc: 0xc06d67e  jal         func_1B59F8
    ctx->pc = 0x1B57DCu;
    SET_GPR_U32(ctx, 31, 0x1B57E4u);
    ctx->pc = 0x1B57E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B57DCu;
    // 0x1b57e0: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B59F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B59F8u, 0x1B57DCu, 0x1B57E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57E4u;
label_1b57e4:
    // 0x1b57e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B57E4u;
    {
        const bool branch_taken_0x1b57e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B57E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B57E4u;
        // 0x1b57e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b57e4) {
            ctx->pc = 0x1B5800u;
            goto label_1b5800;
        }
    }
    ctx->pc = 0x1B57ECu;
    // 0x1b57ec: 0x0  nop
    ctx->pc = 0x1b57ecu;
    // NOP
label_1b57f0:
    // 0x1b57f0: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1b57f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b57f4: 0xc06d68e  jal         func_1B5A38
    ctx->pc = 0x1B57F4u;
    SET_GPR_U32(ctx, 31, 0x1B57FCu);
    ctx->pc = 0x1B57F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B57F4u;
    // 0x1b57f8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5A38u, 0x1B57F4u, 0x1B57FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57FCu;
label_1b57fc:
    // 0x1b57fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b57fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5800:
    // 0x1b5800: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5800u;
        // 0x1b5804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5808u;
}
