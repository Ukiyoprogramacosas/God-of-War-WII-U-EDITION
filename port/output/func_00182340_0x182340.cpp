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

// Function: func_00182340
// Address: 0x182340 - 0x182430
void func_00182340_0x182340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00182340_0x182340");
#endif

    switch (ctx->pc) {
        case 0x182370u: goto label_182370;
        case 0x1823b8u: goto label_1823b8;
        case 0x1823f0u: goto label_1823f0;
        default: break;
    }

    ctx->pc = 0x182340u;

    // 0x182340: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x182340u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182344: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182344u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x182348: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x182348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x18234c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x18234cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182350: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x182350u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182354: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x182354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x182358: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x182358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18235c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x18235Cu;
    {
        const bool branch_taken_0x18235c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x182360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18235Cu;
        // 0x182360: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18235c) {
            ctx->pc = 0x182390u;
            goto label_182390;
        }
    }
    ctx->pc = 0x182364u;
    // 0x182364: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x182364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182368: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x182368u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x18236c: 0x0  nop
    ctx->pc = 0x18236cu;
    // NOP
label_182370:
    // 0x182370: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x182370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182374: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x182374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x182378: 0x24c03  sra         $t1, $v0, 16
    ctx->pc = 0x182378u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 16));
    // 0x18237c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x18237cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x182380: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x182380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x182384: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x182384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x182388: 0x1445fff9  bne         $v0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x182388u;
    {
        const bool branch_taken_0x182388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x18238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182388u;
        // 0x18238c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182388) {
            ctx->pc = 0x182370u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_182370;
        }
    }
    ctx->pc = 0x182390u;
label_182390:
    // 0x182390: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x182390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182394: 0x105102a  slt         $v0, $t0, $a1
    ctx->pc = 0x182394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x182398: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x182398u;
    {
        const bool branch_taken_0x182398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x182398) {
            ctx->pc = 0x18239Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182398u;
            // 0x18239c: 0x8ce30024  lw          $v1, 0x24($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1823C4u;
            goto label_1823c4;
        }
    }
    ctx->pc = 0x1823A0u;
    // 0x1823a0: 0x1051023  subu        $v0, $t0, $a1
    ctx->pc = 0x1823a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1823a4: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x1823a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x1823a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1823a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1823ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1823acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1823b0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1823B0u;
    {
        const bool branch_taken_0x1823b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1823B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1823B0u;
        // 0x1823b4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1823b0) {
            ctx->pc = 0x182424u;
            goto label_182424;
        }
    }
    ctx->pc = 0x1823B8u;
label_1823b8:
    // 0x1823b8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1823b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1823bc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1823BCu;
    {
        const bool branch_taken_0x1823bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1823C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1823BCu;
        // 0x1823c0: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1823bc) {
            ctx->pc = 0x182424u;
            goto label_182424;
        }
    }
    ctx->pc = 0x1823C4u;
label_1823c4:
    // 0x1823c4: 0x81400  sll         $v0, $t0, 16
    ctx->pc = 0x1823c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x1823c8: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x1823c8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1823cc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1823ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1823d0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1823d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1823d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1823d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1823d8: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x1823d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x1823dc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1823dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1823e0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1823e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1823e4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1823E4u;
    {
        const bool branch_taken_0x1823e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1823E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1823E4u;
        // 0x1823e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1823e4) {
            ctx->pc = 0x182420u;
            goto label_182420;
        }
    }
    ctx->pc = 0x1823ECu;
    // 0x1823ec: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1823ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_1823f0:
    // 0x1823f0: 0x1105fff1  beq         $t0, $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1823F0u;
    {
        const bool branch_taken_0x1823f0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        ctx->pc = 0x1823F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1823F0u;
        // 0x1823f4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1823f0) {
            ctx->pc = 0x1823B8u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_1823b8;
        }
    }
    ctx->pc = 0x1823F8u;
    // 0x1823f8: 0x61403  sra         $v0, $a2, 16
    ctx->pc = 0x1823f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 16));
    // 0x1823fc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1823fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182400: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x182400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x182404: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x182404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x182408: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x182408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x18240c: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x18240cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x182410: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x182410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x182414: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x182414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182418: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x182418u;
    {
        const bool branch_taken_0x182418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x182418) {
            ctx->pc = 0x1823F0u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_1823f0;
        }
    }
    ctx->pc = 0x182420u;
label_182420:
    // 0x182420: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x182420u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_182424:
    // 0x182424: 0x3e00008  jr          $ra
    ctx->pc = 0x182424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182424u;
        // 0x182428: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18242Cu;
    // 0x18242c: 0x0  nop
    ctx->pc = 0x18242cu;
    // NOP
    ctx->pc = 0x182430u;
}
