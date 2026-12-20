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

// Function: func_00207178
// Address: 0x207178 - 0x2071e8
void func_00207178_0x207178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00207178_0x207178");
#endif

    switch (ctx->pc) {
        case 0x207178u: goto label_207178;
        case 0x20717cu: goto label_20717c;
        case 0x207180u: goto label_207180;
        case 0x207184u: goto label_207184;
        case 0x207188u: goto label_207188;
        case 0x20718cu: goto label_20718c;
        case 0x207190u: goto label_207190;
        case 0x207194u: goto label_207194;
        case 0x207198u: goto label_207198;
        case 0x20719cu: goto label_20719c;
        case 0x2071a0u: goto label_2071a0;
        case 0x2071a4u: goto label_2071a4;
        case 0x2071a8u: goto label_2071a8;
        case 0x2071acu: goto label_2071ac;
        case 0x2071b0u: goto label_2071b0;
        case 0x2071b4u: goto label_2071b4;
        case 0x2071b8u: goto label_2071b8;
        case 0x2071bcu: goto label_2071bc;
        case 0x2071c0u: goto label_2071c0;
        case 0x2071c4u: goto label_2071c4;
        case 0x2071c8u: goto label_2071c8;
        case 0x2071ccu: goto label_2071cc;
        case 0x2071d0u: goto label_2071d0;
        case 0x2071d4u: goto label_2071d4;
        case 0x2071d8u: goto label_2071d8;
        case 0x2071dcu: goto label_2071dc;
        case 0x2071e0u: goto label_2071e0;
        case 0x2071e4u: goto label_2071e4;
        default: break;
    }

    ctx->pc = 0x207178u;

label_207178:
    // 0x207178: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x207178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_20717c:
    // 0x20717c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x20717cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_207180:
    // 0x207180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x207180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_207184:
    // 0x207184: 0xc081c1e  jal         func_207078
label_207188:
    if (ctx->pc == 0x207188u) {
        ctx->pc = 0x20718Cu;
        goto label_20718c;
    }
    ctx->pc = 0x207184u;
    SET_GPR_U32(ctx, 31, 0x20718Cu);
    ctx->pc = 0x207078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207078u, 0x207184u, 0x20718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20718Cu;
label_20718c:
    // 0x20718c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20718cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_207190:
    // 0x207190: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_207194:
    if (ctx->pc == 0x207194u) {
        ctx->pc = 0x207194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207190u;
        // 0x207194: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207198u;
        goto label_207198;
    }
    ctx->pc = 0x207190u;
    {
        const bool branch_taken_0x207190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x207194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207190u;
        // 0x207194: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207190) {
            ctx->pc = 0x2071D4u;
            goto label_2071d4;
        }
    }
    ctx->pc = 0x207198u;
label_207198:
    // 0x207198: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x207198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_20719c:
    // 0x20719c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x20719cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_2071a0:
    // 0x2071a0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x2071a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_2071a4:
    // 0x2071a4: 0x40f809  jalr        $v0
label_2071a8:
    if (ctx->pc == 0x2071A8u) {
        ctx->pc = 0x2071A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071A4u;
        // 0x2071a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071ACu;
        goto label_2071ac;
    }
    ctx->pc = 0x2071A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2071ACu);
        ctx->pc = 0x2071A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071A4u;
        // 0x2071a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2071A4u, 0x2071ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2071ACu;
label_2071ac:
    // 0x2071ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_2071b0:
    if (ctx->pc == 0x2071B0u) {
        ctx->pc = 0x2071B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071ACu;
        // 0x2071b0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071B4u;
        goto label_2071b4;
    }
    ctx->pc = 0x2071ACu;
    {
        const bool branch_taken_0x2071ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2071B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071ACu;
        // 0x2071b0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071ac) {
            ctx->pc = 0x2071D4u;
            goto label_2071d4;
        }
    }
    ctx->pc = 0x2071B4u;
label_2071b4:
    // 0x2071b4: 0x8e0301b0  lw          $v1, 0x1B0($s0)
    ctx->pc = 0x2071b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
label_2071b8:
    // 0x2071b8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2071b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2071bc:
    // 0x2071bc: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x2071bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_2071c0:
    // 0x2071c0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x2071c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_2071c4:
    // 0x2071c4: 0x40f809  jalr        $v0
label_2071c8:
    if (ctx->pc == 0x2071C8u) {
        ctx->pc = 0x2071C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071C4u;
        // 0x2071c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071CCu;
        goto label_2071cc;
    }
    ctx->pc = 0x2071C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2071CCu);
        ctx->pc = 0x2071C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071C4u;
        // 0x2071c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2071C4u, 0x2071CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2071CCu;
label_2071cc:
    // 0x2071cc: 0x10000002  b           . + 4 + (0x2 << 2)
label_2071d0:
    if (ctx->pc == 0x2071D0u) {
        ctx->pc = 0x2071D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071CCu;
        // 0x2071d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071D4u;
        goto label_2071d4;
    }
    ctx->pc = 0x2071CCu;
    {
        const bool branch_taken_0x2071cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2071D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071CCu;
        // 0x2071d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071cc) {
            ctx->pc = 0x2071D8u;
            goto label_2071d8;
        }
    }
    ctx->pc = 0x2071D4u;
label_2071d4:
    // 0x2071d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2071d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2071d8:
    // 0x2071d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2071d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2071dc:
    // 0x2071dc: 0x3e00008  jr          $ra
label_2071e0:
    if (ctx->pc == 0x2071E0u) {
        ctx->pc = 0x2071E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071DCu;
        // 0x2071e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071E4u;
        goto label_2071e4;
    }
    ctx->pc = 0x2071DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2071E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071DCu;
        // 0x2071e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2071DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2071E4u;
label_2071e4:
    // 0x2071e4: 0x0  nop
    ctx->pc = 0x2071e4u;
    // NOP
    ctx->pc = 0x2071e8u;
}
