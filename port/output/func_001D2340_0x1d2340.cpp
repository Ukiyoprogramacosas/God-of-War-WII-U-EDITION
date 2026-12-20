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

// Function: func_001D2340
// Address: 0x1d2340 - 0x1d23f0
void func_001D2340_0x1d2340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D2340_0x1d2340");
#endif

    switch (ctx->pc) {
        case 0x1d2388u: goto label_1d2388;
        default: break;
    }

    ctx->pc = 0x1d2340u;

    // 0x1d2340: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d2340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1d2344: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1d2344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1d2348: 0x8c46f190  lw          $a2, -0xE70($v0)
    ctx->pc = 0x1d2348u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x32F190u));
    // 0x1d234c: 0x8c6477b4  lw          $a0, 0x77B4($v1)
    ctx->pc = 0x1d234cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C77B4u));
    // 0x1d2350: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x1d2350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1d2354: 0x8c8300f4  lw          $v1, 0xF4($a0)
    ctx->pc = 0x1d2354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
    // 0x1d2358: 0x8c420038  lw          $v0, 0x38($v0)
    ctx->pc = 0x1d2358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1d235c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d235cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1d2360: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D2360u;
    {
        const bool branch_taken_0x1d2360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2360u;
        // 0x1d2364: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2360) {
            ctx->pc = 0x1D23E0u;
            goto label_1d23e0;
        }
    }
    ctx->pc = 0x1D2368u;
    // 0x1d2368: 0x8c8300fc  lw          $v1, 0xFC($a0)
    ctx->pc = 0x1d2368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
    // 0x1d236c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D236Cu;
    {
        const bool branch_taken_0x1d236c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D236Cu;
        // 0x1d2370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d236c) {
            ctx->pc = 0x1D23B4u;
            goto label_1d23b4;
        }
    }
    ctx->pc = 0x1D2374u;
    // 0x1d2374: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1d2374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1d2378: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d2378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d237c: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1D237Cu;
    {
        const bool branch_taken_0x1d237c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D2380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D237Cu;
        // 0x1d2380: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d237c) {
            ctx->pc = 0x1D23B4u;
            goto label_1d23b4;
        }
    }
    ctx->pc = 0x1D2384u;
    // 0x1d2384: 0x0  nop
    ctx->pc = 0x1d2384u;
    // NOP
label_1d2388:
    // 0x1d2388: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1d2388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1d238c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1d238cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d2390: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x1d2390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x1d2394: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2394u;
    {
        const bool branch_taken_0x1d2394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2394) {
            ctx->pc = 0x1D2398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2394u;
            // 0x1d2398: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D23A4u;
            goto label_1d23a4;
        }
    }
    ctx->pc = 0x1D239Cu;
    // 0x1d239c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D239Cu;
    {
        const bool branch_taken_0x1d239c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D239Cu;
        // 0x1d23a0: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d239c) {
            ctx->pc = 0x1D23B4u;
            goto label_1d23b4;
        }
    }
    ctx->pc = 0x1D23A4u;
label_1d23a4:
    // 0x1d23a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1d23a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d23a8: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D23A8u;
    {
        const bool branch_taken_0x1d23a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D23ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23A8u;
        // 0x1d23ac: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d23a8) {
            ctx->pc = 0x1D2388u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_1d2388;
        }
    }
    ctx->pc = 0x1D23B0u;
    // 0x1d23b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d23b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d23b4:
    // 0x1d23b4: 0x24c40018  addiu       $a0, $a2, 0x18
    ctx->pc = 0x1d23b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x1d23b8: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x1d23b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1d23bc: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x1d23bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d23c0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1d23c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d23c4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D23C4u;
    {
        const bool branch_taken_0x1d23c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D23C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23C4u;
        // 0x1d23c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d23c4) {
            ctx->pc = 0x1D23E4u;
            goto label_1d23e4;
        }
    }
    ctx->pc = 0x1D23CCu;
    // 0x1d23cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d23ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d23d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1d23d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d23d4: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x1d23d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x1d23d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d23d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d23dc: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x1d23dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_1d23e0:
    // 0x1d23e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d23e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d23e4:
    // 0x1d23e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D23E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23E4u;
        // 0x1d23e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D23E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D23ECu;
    // 0x1d23ec: 0x0  nop
    ctx->pc = 0x1d23ecu;
    // NOP
    ctx->pc = 0x1d23f0u;
}
