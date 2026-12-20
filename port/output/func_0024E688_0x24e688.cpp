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

// Function: func_0024E688
// Address: 0x24e688 - 0x24e6e8
void func_0024E688_0x24e688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E688_0x24e688");
#endif

    switch (ctx->pc) {
        case 0x24e6c0u: goto label_24e6c0;
        default: break;
    }

    ctx->pc = 0x24e688u;

    // 0x24e688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24e68c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24e68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24e690: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x24e690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24e694: 0x514c2  srl         $v0, $a1, 19
    ctx->pc = 0x24e694u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 19));
    // 0x24e698: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24e698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e69c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24e69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24e6a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24E6A0u;
    {
        const bool branch_taken_0x24e6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E6A0u;
        // 0x24e6a4: 0x53dc2  srl         $a3, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e6a0) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E6A8u;
    // 0x24e6a8: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x24e6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24e6ac: 0x52b82  srl         $a1, $a1, 14
    ctx->pc = 0x24e6acu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 14));
    // 0x24e6b0: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x24e6b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x24e6b4: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x24e6b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x24e6b8: 0xc05f69e  jal         func_17DA78
    ctx->pc = 0x24E6B8u;
    SET_GPR_U32(ctx, 31, 0x24E6C0u);
    ctx->pc = 0x24E6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E6B8u;
    // 0x24e6bc: 0x30e7000f  andi        $a3, $a3, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA78u, 0x24E6B8u, 0x24E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E6C0u;
label_24e6c0:
    // 0x24e6c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24E6C0u;
    {
        const bool branch_taken_0x24e6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E6C0u;
        // 0x24e6c4: 0x21600  sll         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e6c0) {
            ctx->pc = 0x24E6D4u;
            goto label_24e6d4;
        }
    }
    ctx->pc = 0x24E6C8u;
label_24e6c8:
    // 0x24e6c8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x24e6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24e6cc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x24e6ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e6d0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x24e6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_24e6d4:
    // 0x24e6d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24e6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e6d8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x24e6d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x24e6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x24E6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E6DCu;
        // 0x24e6e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E6E4u;
    // 0x24e6e4: 0x0  nop
    ctx->pc = 0x24e6e4u;
    // NOP
    ctx->pc = 0x24e6e8u;
}
