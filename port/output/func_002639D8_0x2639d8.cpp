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

// Function: func_002639D8
// Address: 0x2639d8 - 0x263a20
void func_002639D8_0x2639d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002639D8_0x2639d8");
#endif

    switch (ctx->pc) {
        case 0x263a04u: goto label_263a04;
        case 0x263a10u: goto label_263a10;
        default: break;
    }

    ctx->pc = 0x2639d8u;

    // 0x2639d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2639d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2639dc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2639dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2639e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2639e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2639e4: 0x2442ebc0  addiu       $v0, $v0, -0x1440
    ctx->pc = 0x2639e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962112));
    // 0x2639e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2639e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2639ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2639ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639f0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2639f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2639f4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2639F4u;
    {
        const bool branch_taken_0x2639f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2639F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639F4u;
        // 0x2639f8: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2639f4) {
            ctx->pc = 0x263A10u;
            goto label_263a10;
        }
    }
    ctx->pc = 0x2639FCu;
    // 0x2639fc: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2639FCu;
    SET_GPR_U32(ctx, 31, 0x263A04u);
    ctx->pc = 0x263A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2639FCu;
    // 0x263a00: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2639FCu, 0x263A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A04u;
label_263a04:
    // 0x263a04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x263a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a08: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x263A08u;
    SET_GPR_U32(ctx, 31, 0x263A10u);
    ctx->pc = 0x263A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A08u;
    // 0x263a0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x263A08u, 0x263A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A10u;
label_263a10:
    // 0x263a10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x263a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263a18: 0x3e00008  jr          $ra
    ctx->pc = 0x263A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A18u;
        // 0x263a1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263A20u;
}
