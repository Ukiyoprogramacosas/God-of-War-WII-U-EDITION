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

// Function: func_00239B60
// Address: 0x239b60 - 0x239c00
void func_00239B60_0x239b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239B60_0x239b60");
#endif

    switch (ctx->pc) {
        case 0x239bccu: goto label_239bcc;
        case 0x239be4u: goto label_239be4;
        default: break;
    }

    ctx->pc = 0x239b60u;

    // 0x239b60: 0x3e00008  jr          $ra
    ctx->pc = 0x239B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239B68u;
    // 0x239b68: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x239b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x239b6c: 0x0  nop
    ctx->pc = 0x239b6cu;
    // NOP
    // 0x239b70: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x239b70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x239b74: 0x0  nop
    ctx->pc = 0x239b74u;
    // NOP
    // 0x239b78: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x239b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239b7c: 0x0  nop
    ctx->pc = 0x239b7cu;
    // NOP
    // 0x239b80: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x239b80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x239b84: 0x0  nop
    ctx->pc = 0x239b84u;
    // NOP
    // 0x239b88: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x239b88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x239b8c: 0x0  nop
    ctx->pc = 0x239b8cu;
    // NOP
    // 0x239b90: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x239b90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x239b94: 0x0  nop
    ctx->pc = 0x239b94u;
    // NOP
    // 0x239b98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x239b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239b9c: 0x0  nop
    ctx->pc = 0x239b9cu;
    // NOP
    // 0x239ba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x239ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x239ba4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x239ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x239ba8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x239ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x239bac: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x239bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x239bb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x239bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x239bb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x239bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239bbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x239bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239bc0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x239bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x239bc4: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x239BC4u;
    SET_GPR_U32(ctx, 31, 0x239BCCu);
    ctx->pc = 0x239BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239BC4u;
    // 0x239bc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x239BC4u, 0x239BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239BCCu;
label_239bcc:
    // 0x239bcc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x239bccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x239bd0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x239BD0u;
    {
        const bool branch_taken_0x239bd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x239BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239BD0u;
        // 0x239bd4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239bd0) {
            ctx->pc = 0x239BE8u;
            goto label_239be8;
        }
    }
    ctx->pc = 0x239BD8u;
    // 0x239bd8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x239bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239bdc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x239BDCu;
    SET_GPR_U32(ctx, 31, 0x239BE4u);
    ctx->pc = 0x239BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239BDCu;
    // 0x239be0: 0x8c44c708  lw          $a0, -0x38F8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x239BDCu, 0x239BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239BE4u;
label_239be4:
    // 0x239be4: 0x0  nop
    ctx->pc = 0x239be4u;
    // NOP
label_239be8:
    // 0x239be8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x239be8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239bec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x239becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239bf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x239BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239BF4u;
        // 0x239bf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239BFCu;
    // 0x239bfc: 0x0  nop
    ctx->pc = 0x239bfcu;
    // NOP
    ctx->pc = 0x239c00u;
}
