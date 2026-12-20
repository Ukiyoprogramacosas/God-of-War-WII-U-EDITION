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

// Function: func_002595B8
// Address: 0x2595b8 - 0x259640
void func_002595B8_0x2595b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002595B8_0x2595b8");
#endif

    switch (ctx->pc) {
        case 0x2595b8u: goto label_2595b8;
        case 0x2595bcu: goto label_2595bc;
        case 0x2595c0u: goto label_2595c0;
        case 0x2595c4u: goto label_2595c4;
        case 0x2595c8u: goto label_2595c8;
        case 0x2595ccu: goto label_2595cc;
        case 0x2595d0u: goto label_2595d0;
        case 0x2595d4u: goto label_2595d4;
        case 0x2595d8u: goto label_2595d8;
        case 0x2595dcu: goto label_2595dc;
        case 0x2595e0u: goto label_2595e0;
        case 0x2595e4u: goto label_2595e4;
        case 0x2595e8u: goto label_2595e8;
        case 0x2595ecu: goto label_2595ec;
        case 0x2595f0u: goto label_2595f0;
        case 0x2595f4u: goto label_2595f4;
        case 0x2595f8u: goto label_2595f8;
        case 0x2595fcu: goto label_2595fc;
        case 0x259600u: goto label_259600;
        case 0x259604u: goto label_259604;
        case 0x259608u: goto label_259608;
        case 0x25960cu: goto label_25960c;
        case 0x259610u: goto label_259610;
        case 0x259614u: goto label_259614;
        case 0x259618u: goto label_259618;
        case 0x25961cu: goto label_25961c;
        case 0x259620u: goto label_259620;
        case 0x259624u: goto label_259624;
        case 0x259628u: goto label_259628;
        case 0x25962cu: goto label_25962c;
        case 0x259630u: goto label_259630;
        case 0x259634u: goto label_259634;
        case 0x259638u: goto label_259638;
        case 0x25963cu: goto label_25963c;
        default: break;
    }

    ctx->pc = 0x2595b8u;

label_2595b8:
    // 0x2595b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2595b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2595bc:
    // 0x2595bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2595bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2595c0:
    // 0x2595c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2595c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2595c4:
    // 0x2595c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2595c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2595c8:
    // 0x2595c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2595c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2595cc:
    // 0x2595cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2595ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2595d0:
    // 0x2595d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2595d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2595d4:
    // 0x2595d4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2595d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2595d8:
    // 0x2595d8: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x2595d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_2595dc:
    // 0x2595dc: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x2595dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_2595e0:
    // 0x2595e0: 0x40f809  jalr        $v0
label_2595e4:
    if (ctx->pc == 0x2595E4u) {
        ctx->pc = 0x2595E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595E0u;
        // 0x2595e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2595E8u;
        goto label_2595e8;
    }
    ctx->pc = 0x2595E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2595E8u);
        ctx->pc = 0x2595E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595E0u;
        // 0x2595e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2595E0u, 0x2595E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2595E8u;
label_2595e8:
    // 0x2595e8: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2595e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2595ec:
    // 0x2595ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2595ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2595f0:
    // 0x2595f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2595f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2595f4:
    // 0x2595f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2595f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2595f8:
    // 0x2595f8: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x2595f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_2595fc:
    // 0x2595fc: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x2595fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_259600:
    // 0x259600: 0x40f809  jalr        $v0
label_259604:
    if (ctx->pc == 0x259604u) {
        ctx->pc = 0x259604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259600u;
        // 0x259604: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259608u;
        goto label_259608;
    }
    ctx->pc = 0x259600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x259608u);
        ctx->pc = 0x259604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259600u;
        // 0x259604: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259600u, 0x259608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259608u;
label_259608:
    // 0x259608: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x259608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_25960c:
    // 0x25960c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25960cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_259610:
    // 0x259610: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x259610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_259614:
    // 0x259614: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x259614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_259618:
    // 0x259618: 0x40f809  jalr        $v0
label_25961c:
    if (ctx->pc == 0x25961Cu) {
        ctx->pc = 0x25961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259618u;
        // 0x25961c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259620u;
        goto label_259620;
    }
    ctx->pc = 0x259618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x259620u);
        ctx->pc = 0x25961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259618u;
        // 0x25961c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259618u, 0x259620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259620u;
label_259620:
    // 0x259620: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x259620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_259624:
    // 0x259624: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x259624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_259628:
    // 0x259628: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x259628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25962c:
    // 0x25962c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x25962cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_259630:
    // 0x259630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_259634:
    // 0x259634: 0x3e00008  jr          $ra
label_259638:
    if (ctx->pc == 0x259638u) {
        ctx->pc = 0x259638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259634u;
        // 0x259638: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25963Cu;
        goto label_25963c;
    }
    ctx->pc = 0x259634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259634u;
        // 0x259638: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25963Cu;
label_25963c:
    // 0x25963c: 0x0  nop
    ctx->pc = 0x25963cu;
    // NOP
    ctx->pc = 0x259640u;
}
