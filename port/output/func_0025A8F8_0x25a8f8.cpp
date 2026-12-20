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

// Function: func_0025A8F8
// Address: 0x25a8f8 - 0x25a958
void func_0025A8F8_0x25a8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025A8F8_0x25a8f8");
#endif

    switch (ctx->pc) {
        case 0x25a930u: goto label_25a930;
        case 0x25a944u: goto label_25a944;
        default: break;
    }

    ctx->pc = 0x25a8f8u;

    // 0x25a8f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25a8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25a8fc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25a900: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25a900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25a904: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x25a904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x25a908: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25a908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25a90c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a914: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x25a914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x25a918: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x25a918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25a91c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A91Cu;
    {
        const bool branch_taken_0x25a91c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A91Cu;
        // 0x25a920: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a91c) {
            ctx->pc = 0x25A930u;
            goto label_25a930;
        }
    }
    ctx->pc = 0x25A924u;
    // 0x25a924: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x25a924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x25a928: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x25A928u;
    SET_GPR_U32(ctx, 31, 0x25A930u);
    ctx->pc = 0x25A92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A928u;
    // 0x25a92c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x25A928u, 0x25A930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A930u;
label_25a930:
    // 0x25a930: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x25a930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x25a934: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A934u;
    {
        const bool branch_taken_0x25a934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a934) {
            ctx->pc = 0x25A938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A934u;
            // 0x25a938: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A948u;
            goto label_25a948;
        }
    }
    ctx->pc = 0x25A93Cu;
    // 0x25a93c: 0xc089e8c  jal         func_227A30
    ctx->pc = 0x25A93Cu;
    SET_GPR_U32(ctx, 31, 0x25A944u);
    ctx->pc = 0x25A940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A93Cu;
    // 0x25a940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227A30u, 0x25A93Cu, 0x25A944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A944u;
label_25a944:
    // 0x25a944: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25a944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25a948:
    // 0x25a948: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25a948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a94c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a950: 0x3e00008  jr          $ra
    ctx->pc = 0x25A950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A950u;
        // 0x25a954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A958u;
}
