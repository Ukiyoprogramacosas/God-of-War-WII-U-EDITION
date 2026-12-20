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

// Function: func_001BE6A0
// Address: 0x1be6a0 - 0x1be718
void func_001BE6A0_0x1be6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BE6A0_0x1be6a0");
#endif

    switch (ctx->pc) {
        case 0x1be6a0u: goto label_1be6a0;
        case 0x1be6a4u: goto label_1be6a4;
        case 0x1be6a8u: goto label_1be6a8;
        case 0x1be6acu: goto label_1be6ac;
        case 0x1be6b0u: goto label_1be6b0;
        case 0x1be6b4u: goto label_1be6b4;
        case 0x1be6b8u: goto label_1be6b8;
        case 0x1be6bcu: goto label_1be6bc;
        case 0x1be6c0u: goto label_1be6c0;
        case 0x1be6c4u: goto label_1be6c4;
        case 0x1be6c8u: goto label_1be6c8;
        case 0x1be6ccu: goto label_1be6cc;
        case 0x1be6d0u: goto label_1be6d0;
        case 0x1be6d4u: goto label_1be6d4;
        case 0x1be6d8u: goto label_1be6d8;
        case 0x1be6dcu: goto label_1be6dc;
        case 0x1be6e0u: goto label_1be6e0;
        case 0x1be6e4u: goto label_1be6e4;
        case 0x1be6e8u: goto label_1be6e8;
        case 0x1be6ecu: goto label_1be6ec;
        case 0x1be6f0u: goto label_1be6f0;
        case 0x1be6f4u: goto label_1be6f4;
        case 0x1be6f8u: goto label_1be6f8;
        case 0x1be6fcu: goto label_1be6fc;
        case 0x1be700u: goto label_1be700;
        case 0x1be704u: goto label_1be704;
        case 0x1be708u: goto label_1be708;
        case 0x1be70cu: goto label_1be70c;
        case 0x1be710u: goto label_1be710;
        case 0x1be714u: goto label_1be714;
        default: break;
    }

    ctx->pc = 0x1be6a0u;

label_1be6a0:
    // 0x1be6a0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1be6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1be6a4:
    // 0x1be6a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1be6a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1be6a8:
    // 0x1be6a8: 0x8c42cc58  lw          $v0, -0x33A8($v0)
    ctx->pc = 0x1be6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954072)));
label_1be6ac:
    // 0x1be6ac: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_1be6b0:
    if (ctx->pc == 0x1BE6B0u) {
        ctx->pc = 0x1BE6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6ACu;
        // 0x1be6b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE6B4u;
        goto label_1be6b4;
    }
    ctx->pc = 0x1BE6ACu;
    {
        const bool branch_taken_0x1be6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6ACu;
        // 0x1be6b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be6ac) {
            ctx->pc = 0x1BE708u;
            goto label_1be708;
        }
    }
    ctx->pc = 0x1BE6B4u;
label_1be6b4:
    // 0x1be6b4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1be6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1be6b8:
    // 0x1be6b8: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1be6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1be6bc:
    // 0x1be6bc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1be6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1be6c0:
    // 0x1be6c0: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x1be6c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_1be6c4:
    // 0x1be6c4: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x1be6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_1be6c8:
    // 0x1be6c8: 0x40f809  jalr        $v0
label_1be6cc:
    if (ctx->pc == 0x1BE6CCu) {
        ctx->pc = 0x1BE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6C8u;
        // 0x1be6cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE6D0u;
        goto label_1be6d0;
    }
    ctx->pc = 0x1BE6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BE6D0u);
        ctx->pc = 0x1BE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6C8u;
        // 0x1be6cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE6C8u, 0x1BE6D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BE6D0u;
label_1be6d0:
    // 0x1be6d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1be6d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1be6d4:
    // 0x1be6d4: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x1be6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_1be6d8:
    // 0x1be6d8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1be6dc:
    if (ctx->pc == 0x1BE6DCu) {
        ctx->pc = 0x1BE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6D8u;
        // 0x1be6dc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE6E0u;
        goto label_1be6e0;
    }
    ctx->pc = 0x1BE6D8u;
    {
        const bool branch_taken_0x1be6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6D8u;
        // 0x1be6dc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be6d8) {
            ctx->pc = 0x1BE708u;
            goto label_1be708;
        }
    }
    ctx->pc = 0x1BE6E0u;
label_1be6e0:
    // 0x1be6e0: 0x8c630050  lw          $v1, 0x50($v1)
    ctx->pc = 0x1be6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_1be6e4:
    // 0x1be6e4: 0x0  nop
    ctx->pc = 0x1be6e4u;
    // NOP
label_1be6e8:
    // 0x1be6e8: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x1be6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_1be6ec:
    // 0x1be6ec: 0x0  nop
    ctx->pc = 0x1be6ecu;
    // NOP
label_1be6f0:
    // 0x1be6f0: 0x0  nop
    ctx->pc = 0x1be6f0u;
    // NOP
label_1be6f4:
    // 0x1be6f4: 0x0  nop
    ctx->pc = 0x1be6f4u;
    // NOP
label_1be6f8:
    // 0x1be6f8: 0x0  nop
    ctx->pc = 0x1be6f8u;
    // NOP
label_1be6fc:
    // 0x1be6fc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_1be700:
    if (ctx->pc == 0x1BE700u) {
        ctx->pc = 0x1BE700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6FCu;
        // 0x1be700: 0x8c630050  lw          $v1, 0x50($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE704u;
        goto label_1be704;
    }
    ctx->pc = 0x1BE6FCu;
    {
        const bool branch_taken_0x1be6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1be6fc) {
            ctx->pc = 0x1BE700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BE6FCu;
            // 0x1be700: 0x8c630050  lw          $v1, 0x50($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BE6E8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1be6e8;
        }
    }
    ctx->pc = 0x1BE704u;
label_1be704:
    // 0x1be704: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1be704u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1be708:
    // 0x1be708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1be708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1be70c:
    // 0x1be70c: 0x3e00008  jr          $ra
label_1be710:
    if (ctx->pc == 0x1BE710u) {
        ctx->pc = 0x1BE710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE70Cu;
        // 0x1be710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE714u;
        goto label_1be714;
    }
    ctx->pc = 0x1BE70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE70Cu;
        // 0x1be710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE714u;
label_1be714:
    // 0x1be714: 0x0  nop
    ctx->pc = 0x1be714u;
    // NOP
    ctx->pc = 0x1be718u;
}
