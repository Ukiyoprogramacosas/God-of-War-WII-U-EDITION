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

// Function: func_002319C8
// Address: 0x2319c8 - 0x231a28
void func_002319C8_0x2319c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002319C8_0x2319c8");
#endif

    switch (ctx->pc) {
        case 0x2319c8u: goto label_2319c8;
        case 0x2319ccu: goto label_2319cc;
        case 0x2319d0u: goto label_2319d0;
        case 0x2319d4u: goto label_2319d4;
        case 0x2319d8u: goto label_2319d8;
        case 0x2319dcu: goto label_2319dc;
        case 0x2319e0u: goto label_2319e0;
        case 0x2319e4u: goto label_2319e4;
        case 0x2319e8u: goto label_2319e8;
        case 0x2319ecu: goto label_2319ec;
        case 0x2319f0u: goto label_2319f0;
        case 0x2319f4u: goto label_2319f4;
        case 0x2319f8u: goto label_2319f8;
        case 0x2319fcu: goto label_2319fc;
        case 0x231a00u: goto label_231a00;
        case 0x231a04u: goto label_231a04;
        case 0x231a08u: goto label_231a08;
        case 0x231a0cu: goto label_231a0c;
        case 0x231a10u: goto label_231a10;
        case 0x231a14u: goto label_231a14;
        case 0x231a18u: goto label_231a18;
        case 0x231a1cu: goto label_231a1c;
        case 0x231a20u: goto label_231a20;
        case 0x231a24u: goto label_231a24;
        default: break;
    }

    ctx->pc = 0x2319c8u;

label_2319c8:
    // 0x2319c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2319c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2319cc:
    // 0x2319cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2319ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2319d0:
    // 0x2319d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2319d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2319d4:
    // 0x2319d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2319d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2319d8:
    // 0x2319d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2319d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2319dc:
    // 0x2319dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2319dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2319e0:
    // 0x2319e0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2319e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2319e4:
    // 0x2319e4: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x2319e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_2319e8:
    // 0x2319e8: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x2319e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_2319ec:
    // 0x2319ec: 0x40f809  jalr        $v0
label_2319f0:
    if (ctx->pc == 0x2319F0u) {
        ctx->pc = 0x2319F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319ECu;
        // 0x2319f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2319F4u;
        goto label_2319f4;
    }
    ctx->pc = 0x2319ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2319F4u);
        ctx->pc = 0x2319F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319ECu;
        // 0x2319f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2319ECu, 0x2319F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2319F4u;
label_2319f4:
    // 0x2319f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2319f8:
    if (ctx->pc == 0x2319F8u) {
        ctx->pc = 0x2319F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319F4u;
        // 0x2319f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2319FCu;
        goto label_2319fc;
    }
    ctx->pc = 0x2319F4u;
    {
        const bool branch_taken_0x2319f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2319F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319F4u;
        // 0x2319f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2319f4) {
            ctx->pc = 0x231A10u;
            goto label_231a10;
        }
    }
    ctx->pc = 0x2319FCu;
label_2319fc:
    // 0x2319fc: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2319fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_231a00:
    // 0x231a00: 0x844400a8  lh          $a0, 0xA8($v0)
    ctx->pc = 0x231a00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 168)));
label_231a04:
    // 0x231a04: 0x8c4200ac  lw          $v0, 0xAC($v0)
    ctx->pc = 0x231a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
label_231a08:
    // 0x231a08: 0x40f809  jalr        $v0
label_231a0c:
    if (ctx->pc == 0x231A0Cu) {
        ctx->pc = 0x231A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A08u;
        // 0x231a0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A10u;
        goto label_231a10;
    }
    ctx->pc = 0x231A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231A10u);
        ctx->pc = 0x231A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A08u;
        // 0x231a0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231A08u, 0x231A10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231A10u;
label_231a10:
    // 0x231a10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x231a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_231a14:
    // 0x231a14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x231a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_231a18:
    // 0x231a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_231a1c:
    // 0x231a1c: 0x3e00008  jr          $ra
label_231a20:
    if (ctx->pc == 0x231A20u) {
        ctx->pc = 0x231A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A1Cu;
        // 0x231a20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A24u;
        goto label_231a24;
    }
    ctx->pc = 0x231A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A1Cu;
        // 0x231a20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231A24u;
label_231a24:
    // 0x231a24: 0x0  nop
    ctx->pc = 0x231a24u;
    // NOP
    ctx->pc = 0x231a28u;
}
