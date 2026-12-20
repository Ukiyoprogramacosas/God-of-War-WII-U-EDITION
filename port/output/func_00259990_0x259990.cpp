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

// Function: func_00259990
// Address: 0x259990 - 0x2599f0
void func_00259990_0x259990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259990_0x259990");
#endif

    switch (ctx->pc) {
        case 0x2599c8u: goto label_2599c8;
        case 0x2599dcu: goto label_2599dc;
        default: break;
    }

    ctx->pc = 0x259990u;

    // 0x259990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259994: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259998: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25999c: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x25999cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x2599a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2599a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2599a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2599a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2599a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2599a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2599ac: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x2599acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x2599b0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2599b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2599b4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2599B4u;
    {
        const bool branch_taken_0x2599b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2599B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599B4u;
        // 0x2599b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2599b4) {
            ctx->pc = 0x2599C8u;
            goto label_2599c8;
        }
    }
    ctx->pc = 0x2599BCu;
    // 0x2599bc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2599bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2599c0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2599C0u;
    SET_GPR_U32(ctx, 31, 0x2599C8u);
    ctx->pc = 0x2599C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2599C0u;
    // 0x2599c4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2599C0u, 0x2599C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2599C8u;
label_2599c8:
    // 0x2599c8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2599c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x2599cc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2599CCu;
    {
        const bool branch_taken_0x2599cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2599cc) {
            ctx->pc = 0x2599D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2599CCu;
            // 0x2599d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2599E0u;
            goto label_2599e0;
        }
    }
    ctx->pc = 0x2599D4u;
    // 0x2599d4: 0xc0638ce  jal         func_18E338
    ctx->pc = 0x2599D4u;
    SET_GPR_U32(ctx, 31, 0x2599DCu);
    ctx->pc = 0x2599D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2599D4u;
    // 0x2599d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E338u, 0x2599D4u, 0x2599DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2599DCu;
label_2599dc:
    // 0x2599dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2599dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2599e0:
    // 0x2599e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2599e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2599e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2599e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2599e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2599E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2599ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599E8u;
        // 0x2599ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2599E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2599F0u;
}
