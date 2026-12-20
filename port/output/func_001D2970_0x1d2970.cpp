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

// Function: func_001D2970
// Address: 0x1d2970 - 0x1d29f8
void func_001D2970_0x1d2970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D2970_0x1d2970");
#endif

    switch (ctx->pc) {
        case 0x1d2970u: goto label_1d2970;
        case 0x1d2974u: goto label_1d2974;
        case 0x1d2978u: goto label_1d2978;
        case 0x1d297cu: goto label_1d297c;
        case 0x1d2980u: goto label_1d2980;
        case 0x1d2984u: goto label_1d2984;
        case 0x1d2988u: goto label_1d2988;
        case 0x1d298cu: goto label_1d298c;
        case 0x1d2990u: goto label_1d2990;
        case 0x1d2994u: goto label_1d2994;
        case 0x1d2998u: goto label_1d2998;
        case 0x1d299cu: goto label_1d299c;
        case 0x1d29a0u: goto label_1d29a0;
        case 0x1d29a4u: goto label_1d29a4;
        case 0x1d29a8u: goto label_1d29a8;
        case 0x1d29acu: goto label_1d29ac;
        case 0x1d29b0u: goto label_1d29b0;
        case 0x1d29b4u: goto label_1d29b4;
        case 0x1d29b8u: goto label_1d29b8;
        case 0x1d29bcu: goto label_1d29bc;
        case 0x1d29c0u: goto label_1d29c0;
        case 0x1d29c4u: goto label_1d29c4;
        case 0x1d29c8u: goto label_1d29c8;
        case 0x1d29ccu: goto label_1d29cc;
        case 0x1d29d0u: goto label_1d29d0;
        case 0x1d29d4u: goto label_1d29d4;
        case 0x1d29d8u: goto label_1d29d8;
        case 0x1d29dcu: goto label_1d29dc;
        case 0x1d29e0u: goto label_1d29e0;
        case 0x1d29e4u: goto label_1d29e4;
        case 0x1d29e8u: goto label_1d29e8;
        case 0x1d29ecu: goto label_1d29ec;
        case 0x1d29f0u: goto label_1d29f0;
        case 0x1d29f4u: goto label_1d29f4;
        default: break;
    }

    ctx->pc = 0x1d2970u;

label_1d2970:
    // 0x1d2970: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d2970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1d2974:
    // 0x1d2974: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1d2974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1d2978:
    // 0x1d2978: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1d2978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1d297c:
    // 0x1d297c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1d297cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1d2980:
    // 0x1d2980: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d2980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1d2984:
    // 0x1d2984: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d2984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d2988:
    // 0x1d2988: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1d2988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_1d298c:
    // 0x1d298c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d298cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1d2990:
    // 0x1d2990: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1d2990u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d2994:
    // 0x1d2994: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1d2994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1d2998:
    // 0x1d2998: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1d2998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1d299c:
    // 0x1d299c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1d299cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1d29a0:
    // 0x1d29a0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1d29a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1d29a4:
    // 0x1d29a4: 0x40f809  jalr        $v0
label_1d29a8:
    if (ctx->pc == 0x1D29A8u) {
        ctx->pc = 0x1D29A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29A4u;
        // 0x1d29a8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D29ACu;
        goto label_1d29ac;
    }
    ctx->pc = 0x1D29A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D29ACu);
        ctx->pc = 0x1D29A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29A4u;
        // 0x1d29a8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D29A4u, 0x1D29ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D29ACu;
label_1d29ac:
    // 0x1d29ac: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_1d29b0:
    if (ctx->pc == 0x1D29B0u) {
        ctx->pc = 0x1D29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29ACu;
        // 0x1d29b0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D29B4u;
        goto label_1d29b4;
    }
    ctx->pc = 0x1D29ACu;
    {
        const bool branch_taken_0x1d29ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29ACu;
        // 0x1d29b0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d29ac) {
            ctx->pc = 0x1D29BCu;
            goto label_1d29bc;
        }
    }
    ctx->pc = 0x1D29B4u;
label_1d29b4:
    // 0x1d29b4: 0xc08235e  jal         func_208D78
label_1d29b8:
    if (ctx->pc == 0x1D29B8u) {
        ctx->pc = 0x1D29B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29B4u;
        // 0x1d29b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D29BCu;
        goto label_1d29bc;
    }
    ctx->pc = 0x1D29B4u;
    SET_GPR_U32(ctx, 31, 0x1D29BCu);
    ctx->pc = 0x1D29B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D29B4u;
    // 0x1d29b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x1D29B4u, 0x1D29BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29BCu;
label_1d29bc:
    // 0x1d29bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d29bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d29c0:
    // 0x1d29c0: 0xc0821f6  jal         func_2087D8
label_1d29c4:
    if (ctx->pc == 0x1D29C4u) {
        ctx->pc = 0x1D29C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29C0u;
        // 0x1d29c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D29C8u;
        goto label_1d29c8;
    }
    ctx->pc = 0x1D29C0u;
    SET_GPR_U32(ctx, 31, 0x1D29C8u);
    ctx->pc = 0x1D29C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D29C0u;
    // 0x1d29c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x1D29C0u, 0x1D29C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29C8u;
label_1d29c8:
    // 0x1d29c8: 0x96220072  lhu         $v0, 0x72($s1)
    ctx->pc = 0x1d29c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
label_1d29cc:
    // 0x1d29cc: 0xae330040  sw          $s3, 0x40($s1)
    ctx->pc = 0x1d29ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 19));
label_1d29d0:
    // 0x1d29d0: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x1d29d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
label_1d29d4:
    // 0x1d29d4: 0xa2200083  sb          $zero, 0x83($s1)
    ctx->pc = 0x1d29d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 131), (uint8_t)GPR_U32(ctx, 0));
label_1d29d8:
    // 0x1d29d8: 0xa6220072  sh          $v0, 0x72($s1)
    ctx->pc = 0x1d29d8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 114), (uint16_t)GPR_U32(ctx, 2));
label_1d29dc:
    // 0x1d29dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1d29dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1d29e0:
    // 0x1d29e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1d29e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1d29e4:
    // 0x1d29e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d29e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d29e8:
    // 0x1d29e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1d29e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d29ec:
    // 0x1d29ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d29ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d29f0:
    // 0x1d29f0: 0x3e00008  jr          $ra
label_1d29f4:
    if (ctx->pc == 0x1D29F4u) {
        ctx->pc = 0x1D29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29F0u;
        // 0x1d29f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D29F8u;
        goto label_fallthrough_0x1d29f0;
    }
    ctx->pc = 0x1D29F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29F0u;
        // 0x1d29f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D29F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1d29f0:
    ctx->pc = 0x1D29F8u;
}
