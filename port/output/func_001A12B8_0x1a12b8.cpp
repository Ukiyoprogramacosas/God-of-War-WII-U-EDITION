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

// Function: func_001A12B8
// Address: 0x1a12b8 - 0x1a1310
void func_001A12B8_0x1a12b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A12B8_0x1a12b8");
#endif

    switch (ctx->pc) {
        case 0x1a12b8u: goto label_1a12b8;
        case 0x1a12bcu: goto label_1a12bc;
        case 0x1a12c0u: goto label_1a12c0;
        case 0x1a12c4u: goto label_1a12c4;
        case 0x1a12c8u: goto label_1a12c8;
        case 0x1a12ccu: goto label_1a12cc;
        case 0x1a12d0u: goto label_1a12d0;
        case 0x1a12d4u: goto label_1a12d4;
        case 0x1a12d8u: goto label_1a12d8;
        case 0x1a12dcu: goto label_1a12dc;
        case 0x1a12e0u: goto label_1a12e0;
        case 0x1a12e4u: goto label_1a12e4;
        case 0x1a12e8u: goto label_1a12e8;
        case 0x1a12ecu: goto label_1a12ec;
        case 0x1a12f0u: goto label_1a12f0;
        case 0x1a12f4u: goto label_1a12f4;
        case 0x1a12f8u: goto label_1a12f8;
        case 0x1a12fcu: goto label_1a12fc;
        case 0x1a1300u: goto label_1a1300;
        case 0x1a1304u: goto label_1a1304;
        case 0x1a1308u: goto label_1a1308;
        case 0x1a130cu: goto label_1a130c;
        default: break;
    }

    ctx->pc = 0x1a12b8u;

label_1a12b8:
    // 0x1a12b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a12b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a12bc:
    // 0x1a12bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a12bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1a12c0:
    // 0x1a12c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a12c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a12c4:
    // 0x1a12c4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1a12c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_1a12c8:
    // 0x1a12c8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1a12c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
label_1a12cc:
    // 0x1a12cc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1a12ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1a12d0:
    // 0x1a12d0: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1a12d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1a12d4:
    // 0x1a12d4: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1a12d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1a12d8:
    // 0x1a12d8: 0x40f809  jalr        $v0
label_1a12dc:
    if (ctx->pc == 0x1A12DCu) {
        ctx->pc = 0x1A12DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12D8u;
        // 0x1a12dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A12E0u;
        goto label_1a12e0;
    }
    ctx->pc = 0x1A12D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A12E0u);
        ctx->pc = 0x1A12DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12D8u;
        // 0x1a12dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A12D8u, 0x1A12E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A12E0u;
label_1a12e0:
    // 0x1a12e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a12e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a12e4:
    // 0x1a12e4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_1a12e8:
    if (ctx->pc == 0x1A12E8u) {
        ctx->pc = 0x1A12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12E4u;
        // 0x1a12e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A12ECu;
        goto label_1a12ec;
    }
    ctx->pc = 0x1A12E4u;
    {
        const bool branch_taken_0x1a12e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12E4u;
        // 0x1a12e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a12e4) {
            ctx->pc = 0x1A12FCu;
            goto label_1a12fc;
        }
    }
    ctx->pc = 0x1A12ECu;
label_1a12ec:
    // 0x1a12ec: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x1a12ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_1a12f0:
    // 0x1a12f0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_1a12f4:
    if (ctx->pc == 0x1A12F4u) {
        ctx->pc = 0x1A12F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12F0u;
        // 0x1a12f4: 0x8c700058  lw          $s0, 0x58($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A12F8u;
        goto label_1a12f8;
    }
    ctx->pc = 0x1A12F0u;
    {
        const bool branch_taken_0x1a12f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a12f0) {
            ctx->pc = 0x1A12F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A12F0u;
            // 0x1a12f4: 0x8c700058  lw          $s0, 0x58($v1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A12F8u;
            goto label_1a12f8;
        }
    }
    ctx->pc = 0x1A12F8u;
label_1a12f8:
    // 0x1a12f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a12f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a12fc:
    // 0x1a12fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a12fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a1300:
    // 0x1a1300: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a1300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a1304:
    // 0x1a1304: 0x3e00008  jr          $ra
label_1a1308:
    if (ctx->pc == 0x1A1308u) {
        ctx->pc = 0x1A1308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1304u;
        // 0x1a1308: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A130Cu;
        goto label_1a130c;
    }
    ctx->pc = 0x1A1304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1304u;
        // 0x1a1308: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A130Cu;
label_1a130c:
    // 0x1a130c: 0x0  nop
    ctx->pc = 0x1a130cu;
    // NOP
    ctx->pc = 0x1a1310u;
}
