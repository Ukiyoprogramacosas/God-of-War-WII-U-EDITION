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

// Function: func_00283210
// Address: 0x283210 - 0x283278
void func_00283210_0x283210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00283210_0x283210");
#endif

    switch (ctx->pc) {
        case 0x283228u: goto label_283228;
        case 0x283234u: goto label_283234;
        case 0x283240u: goto label_283240;
        case 0x28324cu: goto label_28324c;
        case 0x283258u: goto label_283258;
        case 0x283264u: goto label_283264;
        default: break;
    }

    ctx->pc = 0x283210u;

    // 0x283210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x283210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x283214: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x283214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x283218: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x283218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28321c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28321cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283220: 0xc0a0c7c  jal         func_2831F0
    ctx->pc = 0x283220u;
    SET_GPR_U32(ctx, 31, 0x283228u);
    ctx->pc = 0x283224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283220u;
    // 0x283224: 0x92040007  lbu         $a0, 0x7($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831F0u, 0x283220u, 0x283228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283228u;
label_283228:
    // 0x283228: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x283228u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x28322c: 0xc0a0c7c  jal         func_2831F0
    ctx->pc = 0x28322Cu;
    SET_GPR_U32(ctx, 31, 0x283234u);
    ctx->pc = 0x283230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28322Cu;
    // 0x283230: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831F0u, 0x28322Cu, 0x283234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283234u;
label_283234:
    // 0x283234: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x283234u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x283238: 0xc0a0c7c  jal         func_2831F0
    ctx->pc = 0x283238u;
    SET_GPR_U32(ctx, 31, 0x283240u);
    ctx->pc = 0x28323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283238u;
    // 0x28323c: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831F0u, 0x283238u, 0x283240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283240u;
label_283240:
    // 0x283240: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x283240u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x283244: 0xc0a0c7c  jal         func_2831F0
    ctx->pc = 0x283244u;
    SET_GPR_U32(ctx, 31, 0x28324Cu);
    ctx->pc = 0x283248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283244u;
    // 0x283248: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831F0u, 0x283244u, 0x28324Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28324Cu;
label_28324c:
    // 0x28324c: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x28324cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x283250: 0xc0a0c7c  jal         func_2831F0
    ctx->pc = 0x283250u;
    SET_GPR_U32(ctx, 31, 0x283258u);
    ctx->pc = 0x283254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283250u;
    // 0x283254: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831F0u, 0x283250u, 0x283258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283258u;
label_283258:
    // 0x283258: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x283258u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x28325c: 0xc0a0c7c  jal         func_2831F0
    ctx->pc = 0x28325Cu;
    SET_GPR_U32(ctx, 31, 0x283264u);
    ctx->pc = 0x283260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28325Cu;
    // 0x283260: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831F0u, 0x28325Cu, 0x283264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283264u;
label_283264:
    // 0x283264: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x283264u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x283268: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x283268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28326c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x28326cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x283270: 0x3e00008  jr          $ra
    ctx->pc = 0x283270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283270u;
        // 0x283274: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283278u;
}
