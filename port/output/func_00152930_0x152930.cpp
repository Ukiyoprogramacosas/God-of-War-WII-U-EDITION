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

// Function: func_00152930
// Address: 0x152930 - 0x152990
void func_00152930_0x152930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00152930_0x152930");
#endif

    switch (ctx->pc) {
        case 0x15294cu: goto label_15294c;
        case 0x15295cu: goto label_15295c;
        default: break;
    }

    ctx->pc = 0x152930u;

    // 0x152930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x152930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x152934: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x152934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x152938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x152938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15293c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x15293cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x152940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x152940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x152944: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x152944u;
    SET_GPR_U32(ctx, 31, 0x15294Cu);
    ctx->pc = 0x152948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152944u;
    // 0x152948: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x152944u, 0x15294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15294Cu;
label_15294c:
    // 0x15294c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15294cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152950: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x152950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152954: 0xc0543e0  jal         func_150F80
    ctx->pc = 0x152954u;
    SET_GPR_U32(ctx, 31, 0x15295Cu);
    ctx->pc = 0x152958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152954u;
    // 0x152958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150F80u, 0x152954u, 0x15295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15295Cu;
label_15295c:
    // 0x15295c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15295cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x152960: 0x24032800  addiu       $v1, $zero, 0x2800
    ctx->pc = 0x152960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x152964: 0x2442b798  addiu       $v0, $v0, -0x4868
    ctx->pc = 0x152964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948760));
    // 0x152968: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x152968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x15296c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x15296cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x152970: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x152970u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152974: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x152974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x152978: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x152978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15297c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15297cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x152980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x152980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152984: 0x3e00008  jr          $ra
    ctx->pc = 0x152984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152984u;
        // 0x152988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15298Cu;
    // 0x15298c: 0x0  nop
    ctx->pc = 0x15298cu;
    // NOP
    ctx->pc = 0x152990u;
}
