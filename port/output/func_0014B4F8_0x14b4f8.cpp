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

// Function: func_0014B4F8
// Address: 0x14b4f8 - 0x14b570
void func_0014B4F8_0x14b4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014B4F8_0x14b4f8");
#endif

    switch (ctx->pc) {
        case 0x14b54cu: goto label_14b54c;
        case 0x14b558u: goto label_14b558;
        default: break;
    }

    ctx->pc = 0x14b4f8u;

    // 0x14b4f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14b4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14b4fc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x14b4fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b500: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x14b500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x14b504: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x14b504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x14b508: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14b508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14b50c: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x14b50cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x14b510: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x14b510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x14b514: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x14b514u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x14b518: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x14b518u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x14b51c: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x14b51cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x14b520: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x14b520u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x14b524: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x14b524u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x14b528: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x14b528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x14b52c: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x14b52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x14b530: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x14b530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x14b534: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x14b534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x14b538: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x14b538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x14b53c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x14b53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x14b540: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x14b540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x14b544: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x14B544u;
    SET_GPR_U32(ctx, 31, 0x14B54Cu);
    ctx->pc = 0x14B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B544u;
    // 0x14b548: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x14B544u, 0x14B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B54Cu;
label_14b54c:
    // 0x14b54c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14b54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b550: 0xc052c58  jal         func_14B160
    ctx->pc = 0x14B550u;
    SET_GPR_U32(ctx, 31, 0x14B558u);
    ctx->pc = 0x14B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B550u;
    // 0x14b554: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B160u, 0x14B550u, 0x14B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B558u;
label_14b558:
    // 0x14b558: 0xae02c070  sw          $v0, -0x3F90($s0)
    ctx->pc = 0x14b558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294951024), GPR_U32(ctx, 2));
    // 0x14b55c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x14b55cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14b560: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14b560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b564: 0x3e00008  jr          $ra
    ctx->pc = 0x14B564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B564u;
        // 0x14b568: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B56Cu;
    // 0x14b56c: 0x0  nop
    ctx->pc = 0x14b56cu;
    // NOP
    ctx->pc = 0x14b570u;
}
