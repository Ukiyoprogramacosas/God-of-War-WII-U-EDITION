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

// Function: func_002434A0
// Address: 0x2434a0 - 0x243500
void func_002434A0_0x2434a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002434A0_0x2434a0");
#endif

    switch (ctx->pc) {
        case 0x2434d8u: goto label_2434d8;
        case 0x2434ecu: goto label_2434ec;
        default: break;
    }

    ctx->pc = 0x2434a0u;

    // 0x2434a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2434a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2434a4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2434a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2434a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2434a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2434ac: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x2434acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x2434b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2434b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2434b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2434b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2434b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2434b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2434bc: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x2434bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x2434c0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2434c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2434c4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2434C4u;
    {
        const bool branch_taken_0x2434c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2434C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434C4u;
        // 0x2434c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2434c4) {
            ctx->pc = 0x2434D8u;
            goto label_2434d8;
        }
    }
    ctx->pc = 0x2434CCu;
    // 0x2434cc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2434ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2434d0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2434D0u;
    SET_GPR_U32(ctx, 31, 0x2434D8u);
    ctx->pc = 0x2434D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2434D0u;
    // 0x2434d4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2434D0u, 0x2434D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2434D8u;
label_2434d8:
    // 0x2434d8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2434d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x2434dc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2434DCu;
    {
        const bool branch_taken_0x2434dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2434dc) {
            ctx->pc = 0x2434E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2434DCu;
            // 0x2434e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2434F0u;
            goto label_2434f0;
        }
    }
    ctx->pc = 0x2434E4u;
    // 0x2434e4: 0xc080686  jal         func_201A18
    ctx->pc = 0x2434E4u;
    SET_GPR_U32(ctx, 31, 0x2434ECu);
    ctx->pc = 0x2434E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2434E4u;
    // 0x2434e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A18u, 0x2434E4u, 0x2434ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2434ECu;
label_2434ec:
    // 0x2434ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2434ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2434f0:
    // 0x2434f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2434f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2434f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2434f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2434f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2434F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2434FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434F8u;
        // 0x2434fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2434F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243500u;
}
