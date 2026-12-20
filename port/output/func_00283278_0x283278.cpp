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

// Function: func_00283278
// Address: 0x283278 - 0x2832e0
void func_00283278_0x283278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00283278_0x283278");
#endif

    switch (ctx->pc) {
        case 0x283290u: goto label_283290;
        case 0x28329cu: goto label_28329c;
        case 0x2832a8u: goto label_2832a8;
        case 0x2832b4u: goto label_2832b4;
        case 0x2832c0u: goto label_2832c0;
        case 0x2832ccu: goto label_2832cc;
        default: break;
    }

    ctx->pc = 0x283278u;

    // 0x283278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x283278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28327c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x28327cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x283280: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x283280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x283284: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x283284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283288: 0xc0a0c70  jal         func_2831C0
    ctx->pc = 0x283288u;
    SET_GPR_U32(ctx, 31, 0x283290u);
    ctx->pc = 0x28328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283288u;
    // 0x28328c: 0x92040007  lbu         $a0, 0x7($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831C0u, 0x283288u, 0x283290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283290u;
label_283290:
    // 0x283290: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x283290u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x283294: 0xc0a0c70  jal         func_2831C0
    ctx->pc = 0x283294u;
    SET_GPR_U32(ctx, 31, 0x28329Cu);
    ctx->pc = 0x283298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283294u;
    // 0x283298: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831C0u, 0x283294u, 0x28329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28329Cu;
label_28329c:
    // 0x28329c: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x28329cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2832a0: 0xc0a0c70  jal         func_2831C0
    ctx->pc = 0x2832A0u;
    SET_GPR_U32(ctx, 31, 0x2832A8u);
    ctx->pc = 0x2832A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2832A0u;
    // 0x2832a4: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831C0u, 0x2832A0u, 0x2832A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2832A8u;
label_2832a8:
    // 0x2832a8: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x2832a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x2832ac: 0xc0a0c70  jal         func_2831C0
    ctx->pc = 0x2832ACu;
    SET_GPR_U32(ctx, 31, 0x2832B4u);
    ctx->pc = 0x2832B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2832ACu;
    // 0x2832b0: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831C0u, 0x2832ACu, 0x2832B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2832B4u;
label_2832b4:
    // 0x2832b4: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x2832b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2832b8: 0xc0a0c70  jal         func_2831C0
    ctx->pc = 0x2832B8u;
    SET_GPR_U32(ctx, 31, 0x2832C0u);
    ctx->pc = 0x2832BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2832B8u;
    // 0x2832bc: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831C0u, 0x2832B8u, 0x2832C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2832C0u;
label_2832c0:
    // 0x2832c0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x2832c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2832c4: 0xc0a0c70  jal         func_2831C0
    ctx->pc = 0x2832C4u;
    SET_GPR_U32(ctx, 31, 0x2832CCu);
    ctx->pc = 0x2832C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2832C4u;
    // 0x2832c8: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831C0u, 0x2832C4u, 0x2832CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2832CCu;
label_2832cc:
    // 0x2832cc: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x2832ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2832d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2832d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2832d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2832d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2832d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2832D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2832DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2832D8u;
        // 0x2832dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2832D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2832E0u;
}
