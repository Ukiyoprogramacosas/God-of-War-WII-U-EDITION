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

// Function: func_0027BDA8
// Address: 0x27bda8 - 0x27be10
void func_0027BDA8_0x27bda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0027BDA8_0x27bda8");
#endif

    switch (ctx->pc) {
        case 0x27bde0u: goto label_27bde0;
        default: break;
    }

    ctx->pc = 0x27bda8u;

    // 0x27bda8: 0x24030334  addiu       $v1, $zero, 0x334
    ctx->pc = 0x27bda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 820));
    // 0x27bdac: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27bdacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27bdb0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x27bdb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27bdb4: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x27bdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x27bdb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27bdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27bdbc: 0x2442d008  addiu       $v0, $v0, -0x2FF8
    ctx->pc = 0x27bdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955016));
    // 0x27bdc0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27bdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27bdc4: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x27bdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27bdc8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x27bdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bdcc: 0x24620080  addiu       $v0, $v1, 0x80
    ctx->pc = 0x27bdccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x27bdd0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x27bdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x27bdd4: 0x248500ff  addiu       $a1, $a0, 0xFF
    ctx->pc = 0x27bdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 255));
    // 0x27bdd8: 0xc0a5118  jal         func_294460
    ctx->pc = 0x27BDD8u;
    SET_GPR_U32(ctx, 31, 0x27BDE0u);
    ctx->pc = 0x27BDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BDD8u;
    // 0x27bddc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294460u, 0x27BDD8u, 0x27BDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BDE0u;
label_27bde0:
    // 0x27bde0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x27bde0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27bde4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x27bde4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27bde8: 0x8c82007c  lw          $v0, 0x7C($a0)
    ctx->pc = 0x27bde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x27bdec: 0x8ca3007c  lw          $v1, 0x7C($a1)
    ctx->pc = 0x27bdecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
    // 0x27bdf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27bdf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27bdf4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x27bdf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x27bdf8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27bdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27bdfc: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x27bdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x27be00: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x27be00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27be04: 0x3e00008  jr          $ra
    ctx->pc = 0x27BE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BE04u;
        // 0x27be08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BE0Cu;
    // 0x27be0c: 0x0  nop
    ctx->pc = 0x27be0cu;
    // NOP
    ctx->pc = 0x27be10u;
}
