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

// Function: func_0013F7C8
// Address: 0x13f7c8 - 0x13f8a0
void func_0013F7C8_0x13f7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013F7C8_0x13f7c8");
#endif

    switch (ctx->pc) {
        case 0x13f878u: goto label_13f878;
        default: break;
    }

    ctx->pc = 0x13f7c8u;

    // 0x13f7c8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x13f7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x13f7cc: 0x8c860664  lw          $a2, 0x664($a0)
    ctx->pc = 0x13f7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1636)));
    // 0x13f7d0: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x13f7d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13f7d4: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x13F7D4u;
    {
        const bool branch_taken_0x13f7d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F7D4u;
        // 0x13f7d8: 0x8c850004  lw          $a1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f7d4) {
            ctx->pc = 0x13F7F0u;
            goto label_13f7f0;
        }
    }
    ctx->pc = 0x13F7DCu;
    // 0x13f7dc: 0x8c820660  lw          $v0, 0x660($a0)
    ctx->pc = 0x13f7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1632)));
    // 0x13f7e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13f7e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13f7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13f7e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13F7E8u;
    {
        const bool branch_taken_0x13f7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F7E8u;
        // 0x13f7ec: 0xa21023  subu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f7e8) {
            ctx->pc = 0x13F7F4u;
            goto label_13f7f4;
        }
    }
    ctx->pc = 0x13F7F0u;
label_13f7f0:
    // 0x13f7f0: 0xa31023  subu        $v0, $a1, $v1
    ctx->pc = 0x13f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_13f7f4:
    // 0x13f7f4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F7F4u;
    {
        const bool branch_taken_0x13f7f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F7F4u;
        // 0x13f7f8: 0x22883  sra         $a1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f7f4) {
            ctx->pc = 0x13F808u;
            goto label_13f808;
        }
    }
    ctx->pc = 0x13F7FCu;
    // 0x13f7fc: 0x8c820660  lw          $v0, 0x660($a0)
    ctx->pc = 0x13f7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1632)));
    // 0x13f800: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13F800u;
    {
        const bool branch_taken_0x13f800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F800u;
        // 0x13f804: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f800) {
            ctx->pc = 0x13F810u;
            goto label_13f810;
        }
    }
    ctx->pc = 0x13F808u;
label_13f808:
    // 0x13f808: 0x8c820660  lw          $v0, 0x660($a0)
    ctx->pc = 0x13f808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1632)));
    // 0x13f80c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x13f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_13f810:
    // 0x13f810: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13f810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13f814: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x13f814u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x13f818: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x13f818u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x13f81c: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x13f81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x13f820: 0x8c82066c  lw          $v0, 0x66C($a0)
    ctx->pc = 0x13f820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1644)));
    // 0x13f824: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x13f824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x13f828: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13F828u;
    {
        const bool branch_taken_0x13f828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F828u;
        // 0x13f82c: 0xac830668  sw          $v1, 0x668($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 1640), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f828) {
            ctx->pc = 0x13F834u;
            goto label_13f834;
        }
    }
    ctx->pc = 0x13F830u;
    // 0x13f830: 0xac83066c  sw          $v1, 0x66C($a0)
    ctx->pc = 0x13f830u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1644), GPR_U32(ctx, 3));
label_13f834:
    // 0x13f834: 0x8c850664  lw          $a1, 0x664($a0)
    ctx->pc = 0x13f834u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1636)));
    // 0x13f838: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F838u;
    {
        const bool branch_taken_0x13f838 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F838u;
        // 0x13f83c: 0x8c83000c  lw          $v1, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f838) {
            ctx->pc = 0x13F84Cu;
            goto label_13f84c;
        }
    }
    ctx->pc = 0x13F840u;
    // 0x13f840: 0x8c820660  lw          $v0, 0x660($a0)
    ctx->pc = 0x13f840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1632)));
    // 0x13f844: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13f844u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13f848: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x13f848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_13f84c:
    // 0x13f84c: 0x8c820660  lw          $v0, 0x660($a0)
    ctx->pc = 0x13f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1632)));
    // 0x13f850: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x13f850u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x13f854: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13f854u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13f858: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x13f858u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x13f85c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13f85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13f860: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x13f860u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x13f864: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13f864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f868: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x13f868u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x13f86c: 0x24830018  addiu       $v1, $a0, 0x18
    ctx->pc = 0x13f86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x13f870: 0xac820664  sw          $v0, 0x664($a0)
    ctx->pc = 0x13f870u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1636), GPR_U32(ctx, 2));
    // 0x13f874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13f874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13f878:
    // 0x13f878: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13f878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13f87c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13f87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13f880: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x13f880u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x13f884: 0x2c820063  sltiu       $v0, $a0, 0x63
    ctx->pc = 0x13f884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)99) ? 1 : 0);
    // 0x13f888: 0x0  nop
    ctx->pc = 0x13f888u;
    // NOP
    // 0x13f88c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13F88Cu;
    {
        const bool branch_taken_0x13f88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F88Cu;
        // 0x13f890: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f88c) {
            ctx->pc = 0x13F878u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_13f878;
        }
    }
    ctx->pc = 0x13F894u;
    // 0x13f894: 0x3e00008  jr          $ra
    ctx->pc = 0x13F894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F89Cu;
    // 0x13f89c: 0x0  nop
    ctx->pc = 0x13f89cu;
    // NOP
    ctx->pc = 0x13f8a0u;
}
