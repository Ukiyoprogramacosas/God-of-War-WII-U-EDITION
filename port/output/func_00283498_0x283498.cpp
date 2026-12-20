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

// Function: func_00283498
// Address: 0x283498 - 0x283528
void func_00283498_0x283498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00283498_0x283498");
#endif

    switch (ctx->pc) {
        case 0x2834b4u: goto label_2834b4;
        case 0x2834d8u: goto label_2834d8;
        case 0x2834e0u: goto label_2834e0;
        case 0x2834f8u: goto label_2834f8;
        case 0x283500u: goto label_283500;
        default: break;
    }

    ctx->pc = 0x283498u;

    // 0x283498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x283498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28349c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x28349cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2834a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2834a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2834a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2834a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2834a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2834a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2834ac: 0xc0a0c84  jal         func_283210
    ctx->pc = 0x2834ACu;
    SET_GPR_U32(ctx, 31, 0x2834B4u);
    ctx->pc = 0x2834B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2834ACu;
    // 0x2834b0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283210u, 0x2834ACu, 0x2834B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2834B4u;
label_2834b4:
    // 0x2834b4: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x2834b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2834b8: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x2834b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2834bc: 0x602000e  bltzl       $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x2834BCu;
    {
        const bool branch_taken_0x2834bc = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2834bc) {
            ctx->pc = 0x2834C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2834BCu;
            // 0x2834c0: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2834F8u;
            goto label_2834f8;
        }
    }
    ctx->pc = 0x2834C4u;
    // 0x2834c4: 0x2a02003c  slti        $v0, $s0, 0x3C
    ctx->pc = 0x2834c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x2834c8: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x2834C8u;
    {
        const bool branch_taken_0x2834c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2834c8) {
            ctx->pc = 0x2834CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2834C8u;
            // 0x2834cc: 0xa2300002  sb          $s0, 0x2($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28350Cu;
            goto label_28350c;
        }
    }
    ctx->pc = 0x2834D0u;
    // 0x2834d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2834d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2834d4: 0x0  nop
    ctx->pc = 0x2834d4u;
    // NOP
label_2834d8:
    // 0x2834d8: 0xc0a0d10  jal         func_283440
    ctx->pc = 0x2834D8u;
    SET_GPR_U32(ctx, 31, 0x2834E0u);
    ctx->pc = 0x2834DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2834D8u;
    // 0x2834dc: 0x2610ffc4  addiu       $s0, $s0, -0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283440u, 0x2834D8u, 0x2834E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2834E0u;
label_2834e0:
    // 0x2834e0: 0x2a02003c  slti        $v0, $s0, 0x3C
    ctx->pc = 0x2834e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x2834e4: 0x1040fffc  beqz        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x2834E4u;
    {
        const bool branch_taken_0x2834e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2834E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2834E4u;
        // 0x2834e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2834e4) {
            ctx->pc = 0x2834D8u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_2834d8;
        }
    }
    ctx->pc = 0x2834ECu;
    // 0x2834ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2834ECu;
    {
        const bool branch_taken_0x2834ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2834F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2834ECu;
        // 0x2834f0: 0xa2300002  sb          $s0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2834ec) {
            ctx->pc = 0x283510u;
            goto label_283510;
        }
    }
    ctx->pc = 0x2834F4u;
    // 0x2834f4: 0x0  nop
    ctx->pc = 0x2834f4u;
    // NOP
label_2834f8:
    // 0x2834f8: 0xc0a0d1c  jal         func_283470
    ctx->pc = 0x2834F8u;
    SET_GPR_U32(ctx, 31, 0x283500u);
    ctx->pc = 0x2834FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2834F8u;
    // 0x2834fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283470u, 0x2834F8u, 0x283500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283500u;
label_283500:
    // 0x283500: 0x602fffd  bltzl       $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x283500u;
    {
        const bool branch_taken_0x283500 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x283500) {
            ctx->pc = 0x283504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x283500u;
            // 0x283504: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2834F8u;
            if (runtime->eeCheckpointDue(4u)) {
                return;
            }
            goto label_2834f8;
        }
    }
    ctx->pc = 0x283508u;
    // 0x283508: 0xa2300002  sb          $s0, 0x2($s1)
    ctx->pc = 0x283508u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
label_28350c:
    // 0x28350c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28350cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_283510:
    // 0x283510: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x283510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x283514: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x283514u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x283518: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x283518u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28351c: 0x80a0c9e  j           func_283278
    ctx->pc = 0x28351Cu;
    ctx->pc = 0x283520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28351Cu;
    // 0x283520: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283278u;
    func_00283278_0x283278(rdram, ctx, runtime); return;
    ctx->pc = 0x283524u;
    // 0x283524: 0x0  nop
    ctx->pc = 0x283524u;
    // NOP
    ctx->pc = 0x283528u;
}
