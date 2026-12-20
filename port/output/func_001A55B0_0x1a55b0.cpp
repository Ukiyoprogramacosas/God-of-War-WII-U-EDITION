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

// Function: func_001A55B0
// Address: 0x1a55b0 - 0x1a5618
void func_001A55B0_0x1a55b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A55B0_0x1a55b0");
#endif

    switch (ctx->pc) {
        case 0x1a55b0u: goto label_1a55b0;
        case 0x1a55b4u: goto label_1a55b4;
        case 0x1a55b8u: goto label_1a55b8;
        case 0x1a55bcu: goto label_1a55bc;
        case 0x1a55c0u: goto label_1a55c0;
        case 0x1a55c4u: goto label_1a55c4;
        case 0x1a55c8u: goto label_1a55c8;
        case 0x1a55ccu: goto label_1a55cc;
        case 0x1a55d0u: goto label_1a55d0;
        case 0x1a55d4u: goto label_1a55d4;
        case 0x1a55d8u: goto label_1a55d8;
        case 0x1a55dcu: goto label_1a55dc;
        case 0x1a55e0u: goto label_1a55e0;
        case 0x1a55e4u: goto label_1a55e4;
        case 0x1a55e8u: goto label_1a55e8;
        case 0x1a55ecu: goto label_1a55ec;
        case 0x1a55f0u: goto label_1a55f0;
        case 0x1a55f4u: goto label_1a55f4;
        case 0x1a55f8u: goto label_1a55f8;
        case 0x1a55fcu: goto label_1a55fc;
        case 0x1a5600u: goto label_1a5600;
        case 0x1a5604u: goto label_1a5604;
        case 0x1a5608u: goto label_1a5608;
        case 0x1a560cu: goto label_1a560c;
        case 0x1a5610u: goto label_1a5610;
        case 0x1a5614u: goto label_1a5614;
        default: break;
    }

    ctx->pc = 0x1a55b0u;

label_1a55b0:
    // 0x1a55b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a55b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a55b4:
    // 0x1a55b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a55b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1a55b8:
    // 0x1a55b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a55b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a55bc:
    // 0x1a55bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a55bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a55c0:
    // 0x1a55c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a55c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a55c4:
    // 0x1a55c4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1a55c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1a55c8:
    // 0x1a55c8: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x1a55c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_1a55cc:
    // 0x1a55cc: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1a55ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1a55d0:
    // 0x1a55d0: 0x40f809  jalr        $v0
label_1a55d4:
    if (ctx->pc == 0x1A55D4u) {
        ctx->pc = 0x1A55D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55D0u;
        // 0x1a55d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A55D8u;
        goto label_1a55d8;
    }
    ctx->pc = 0x1A55D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A55D8u);
        ctx->pc = 0x1A55D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55D0u;
        // 0x1a55d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A55D0u, 0x1A55D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A55D8u;
label_1a55d8:
    // 0x1a55d8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1a55d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1a55dc:
    // 0x1a55dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a55dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a55e0:
    // 0x1a55e0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x1a55e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_1a55e4:
    // 0x1a55e4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1a55e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1a55e8:
    // 0x1a55e8: 0x40f809  jalr        $v0
label_1a55ec:
    if (ctx->pc == 0x1A55ECu) {
        ctx->pc = 0x1A55ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55E8u;
        // 0x1a55ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A55F0u;
        goto label_1a55f0;
    }
    ctx->pc = 0x1A55E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A55F0u);
        ctx->pc = 0x1A55ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55E8u;
        // 0x1a55ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A55E8u, 0x1A55F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A55F0u;
label_1a55f0:
    // 0x1a55f0: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x1a55f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_1a55f4:
    // 0x1a55f4: 0xc08b46e  jal         func_22D1B8
label_1a55f8:
    if (ctx->pc == 0x1A55F8u) {
        ctx->pc = 0x1A55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55F4u;
        // 0x1a55f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A55FCu;
        goto label_1a55fc;
    }
    ctx->pc = 0x1A55F4u;
    SET_GPR_U32(ctx, 31, 0x1A55FCu);
    ctx->pc = 0x1A55F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A55F4u;
    // 0x1a55f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D1B8u, 0x1A55F4u, 0x1A55FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A55FCu;
label_1a55fc:
    // 0x1a55fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a55fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5600:
    // 0x1a5600: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a5600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a5604:
    // 0x1a5604: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1a5604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_1a5608:
    // 0x1a5608: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a5608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a560c:
    // 0x1a560c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a560cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a5610:
    // 0x1a5610: 0x3e00008  jr          $ra
label_1a5614:
    if (ctx->pc == 0x1A5614u) {
        ctx->pc = 0x1A5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5610u;
        // 0x1a5614: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A5618u;
        goto label_fallthrough_0x1a5610;
    }
    ctx->pc = 0x1A5610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5610u;
        // 0x1a5614: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a5610:
    ctx->pc = 0x1A5618u;
}
