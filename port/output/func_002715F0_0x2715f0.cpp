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

// Function: func_002715F0
// Address: 0x2715f0 - 0x2716d0
void func_002715F0_0x2715f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002715F0_0x2715f0");
#endif

    ctx->pc = 0x2715f0u;

    // 0x2715f0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x2715f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x2715f4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2715f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2715f8: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x2715f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x2715fc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2715fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271600: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x271600u;
    (void)runtime->memory().eeDmaStore(0x1000E010u, GPR_U32(ctx, 3));
    // 0x271604: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x271604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x271608: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x271608u;
    {
        const bool branch_taken_0x271608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271608u;
        // 0x27160c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x271608) {
            ctx->pc = 0x271620u;
            goto label_271620;
        }
    }
    ctx->pc = 0x271610u;
    // 0x271610: 0xf  sync
    ctx->pc = 0x271610u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x271614: 0x42000038  ei
    ctx->pc = 0x271614u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x271618: 0x3e00008  jr          $ra
    ctx->pc = 0x271618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271618u;
        // 0x27161c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271620u;
label_271620:
    // 0x271620: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x271620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x271624: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x271624u;
    {
        const bool branch_taken_0x271624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271624u;
        // 0x271628: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271624) {
            ctx->pc = 0x271684u;
            goto label_271684;
        }
    }
    ctx->pc = 0x27162Cu;
    // 0x27162c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x27162cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x271630: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x271630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x271634: 0x3442b410  ori         $v0, $v0, 0xB410
    ctx->pc = 0x271634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46096);
    // 0x271638: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x271638u;
    (void)runtime->memory().eeDmaStore(0x1000B410u, GPR_U32(ctx, 4));
    // 0x27163c: 0x3463b420  ori         $v1, $v1, 0xB420
    ctx->pc = 0x27163cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46112);
    // 0x271640: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x271640u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x271644: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x271644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x271648: 0x3442b400  ori         $v0, $v0, 0xB400
    ctx->pc = 0x271648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46080);
    // 0x27164c: 0x24030101  addiu       $v1, $zero, 0x101
    ctx->pc = 0x27164cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x271650: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x271650u;
    (void)runtime->memory().eeDmaStore(0x1000B400u, GPR_U32(ctx, 3));
    // 0x271654: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x271654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x271658: 0x34a5fff0  ori         $a1, $a1, 0xFFF0
    ctx->pc = 0x271658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65520);
    // 0x27165c: 0x3c040fff  lui         $a0, 0xFFF
    ctx->pc = 0x27165cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4095 << 16));
    // 0x271660: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x271660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x271664: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x271664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x271668: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x271668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x27166c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x27166cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x271670: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x271670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x271674: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x271674u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x271678: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x271678u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x27167c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x27167Cu;
    {
        const bool branch_taken_0x27167c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27167Cu;
        // 0x271680: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27167c) {
            ctx->pc = 0x2716B4u;
            goto label_2716b4;
        }
    }
    ctx->pc = 0x271684u;
label_271684:
    // 0x271684: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x271684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x271688: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x271688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x27168c: 0x3442b410  ori         $v0, $v0, 0xB410
    ctx->pc = 0x27168cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46096);
    // 0x271690: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x271690u;
    (void)runtime->memory().eeDmaStore(0x1000B410u, GPR_U32(ctx, 4));
    // 0x271694: 0x3463b420  ori         $v1, $v1, 0xB420
    ctx->pc = 0x271694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46112);
    // 0x271698: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x271698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x27169c: 0x24050101  addiu       $a1, $zero, 0x101
    ctx->pc = 0x27169cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x2716a0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2716a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2716a4: 0x3442b400  ori         $v0, $v0, 0xB400
    ctx->pc = 0x2716a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46080);
    // 0x2716a8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2716a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2716ac: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2716acu;
    (void)runtime->memory().eeDmaStore(0x1000B400u, GPR_U32(ctx, 5));
    // 0x2716b0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x2716b0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_2716b4:
    // 0x2716b4: 0xf  sync
    ctx->pc = 0x2716b4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x2716b8: 0x42000038  ei
    ctx->pc = 0x2716b8u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x2716bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2716BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2716C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2716BCu;
        // 0x2716c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2716BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2716C4u;
    // 0x2716c4: 0x0  nop
    ctx->pc = 0x2716c4u;
    // NOP
    // 0x2716c8: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x2716c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2716cc: 0x0  nop
    ctx->pc = 0x2716ccu;
    // NOP
    ctx->pc = 0x2716d0u;
}
