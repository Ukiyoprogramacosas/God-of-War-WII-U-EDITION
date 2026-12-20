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

// Function: func_001179D0
// Address: 0x1179d0 - 0x117a50
void func_001179D0_0x1179d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001179D0_0x1179d0");
#endif

    switch (ctx->pc) {
        case 0x1179d0u: goto label_1179d0;
        case 0x1179d4u: goto label_1179d4;
        case 0x1179d8u: goto label_1179d8;
        case 0x1179dcu: goto label_1179dc;
        case 0x1179e0u: goto label_1179e0;
        case 0x1179e4u: goto label_1179e4;
        case 0x1179e8u: goto label_1179e8;
        case 0x1179ecu: goto label_1179ec;
        case 0x1179f0u: goto label_1179f0;
        case 0x1179f4u: goto label_1179f4;
        case 0x1179f8u: goto label_1179f8;
        case 0x1179fcu: goto label_1179fc;
        case 0x117a00u: goto label_117a00;
        case 0x117a04u: goto label_117a04;
        case 0x117a08u: goto label_117a08;
        case 0x117a0cu: goto label_117a0c;
        case 0x117a10u: goto label_117a10;
        case 0x117a14u: goto label_117a14;
        case 0x117a18u: goto label_117a18;
        case 0x117a1cu: goto label_117a1c;
        case 0x117a20u: goto label_117a20;
        case 0x117a24u: goto label_117a24;
        case 0x117a28u: goto label_117a28;
        case 0x117a2cu: goto label_117a2c;
        case 0x117a30u: goto label_117a30;
        case 0x117a34u: goto label_117a34;
        case 0x117a38u: goto label_117a38;
        case 0x117a3cu: goto label_117a3c;
        case 0x117a40u: goto label_117a40;
        case 0x117a44u: goto label_117a44;
        case 0x117a48u: goto label_117a48;
        case 0x117a4cu: goto label_117a4c;
        default: break;
    }

    ctx->pc = 0x1179d0u;

label_1179d0:
    // 0x1179d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1179d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1179d4:
    // 0x1179d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1179d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1179d8:
    // 0x1179d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1179d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1179dc:
    // 0x1179dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1179dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1179e0:
    // 0x1179e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1179e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1179e4:
    // 0x1179e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1179e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1179e8:
    // 0x1179e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1179e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1179ec:
    // 0x1179ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1179ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1179f0:
    // 0x1179f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1179f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1179f4:
    // 0x1179f4: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x1179f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_1179f8:
    // 0x1179f8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1179f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1179fc:
    // 0x1179fc: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x1179fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_117a00:
    // 0x117a00: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x117a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_117a04:
    // 0x117a04: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x117a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_117a08:
    // 0x117a08: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x117a08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_117a0c:
    // 0x117a0c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x117a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_117a10:
    // 0x117a10: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x117a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_117a14:
    // 0x117a14: 0x84840008  lh          $a0, 0x8($a0)
    ctx->pc = 0x117a14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_117a18:
    // 0x117a18: 0xc0f809  jalr        $a2
label_117a1c:
    if (ctx->pc == 0x117A1Cu) {
        ctx->pc = 0x117A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A18u;
        // 0x117a1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117A20u;
        goto label_117a20;
    }
    ctx->pc = 0x117A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x117A20u);
        ctx->pc = 0x117A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A18u;
        // 0x117a1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117A18u, 0x117A20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x117A20u;
label_117a20:
    // 0x117a20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_117a24:
    // 0x117a24: 0xc045f44  jal         func_117D10
label_117a28:
    if (ctx->pc == 0x117A28u) {
        ctx->pc = 0x117A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A24u;
        // 0x117a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117A2Cu;
        goto label_117a2c;
    }
    ctx->pc = 0x117A24u;
    SET_GPR_U32(ctx, 31, 0x117A2Cu);
    ctx->pc = 0x117A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117A24u;
    // 0x117a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117D10u, 0x117A24u, 0x117A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A2Cu;
label_117a2c:
    // 0x117a2c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x117a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_117a30:
    // 0x117a30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x117a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_117a34:
    // 0x117a34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x117a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_117a38:
    // 0x117a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x117a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_117a3c:
    // 0x117a3c: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x117a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_117a40:
    // 0x117a40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x117a40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_117a44:
    // 0x117a44: 0x3e00008  jr          $ra
label_117a48:
    if (ctx->pc == 0x117A48u) {
        ctx->pc = 0x117A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A44u;
        // 0x117a48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117A4Cu;
        goto label_117a4c;
    }
    ctx->pc = 0x117A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A44u;
        // 0x117a48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117A4Cu;
label_117a4c:
    // 0x117a4c: 0x0  nop
    ctx->pc = 0x117a4cu;
    // NOP
    ctx->pc = 0x117a50u;
}
