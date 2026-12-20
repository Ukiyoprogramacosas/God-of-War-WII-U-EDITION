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

// Function: func_001723B8
// Address: 0x1723b8 - 0x172458
void func_001723B8_0x1723b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001723B8_0x1723b8");
#endif

    switch (ctx->pc) {
        case 0x1723b8u: goto label_1723b8;
        case 0x1723bcu: goto label_1723bc;
        case 0x1723c0u: goto label_1723c0;
        case 0x1723c4u: goto label_1723c4;
        case 0x1723c8u: goto label_1723c8;
        case 0x1723ccu: goto label_1723cc;
        case 0x1723d0u: goto label_1723d0;
        case 0x1723d4u: goto label_1723d4;
        case 0x1723d8u: goto label_1723d8;
        case 0x1723dcu: goto label_1723dc;
        case 0x1723e0u: goto label_1723e0;
        case 0x1723e4u: goto label_1723e4;
        case 0x1723e8u: goto label_1723e8;
        case 0x1723ecu: goto label_1723ec;
        case 0x1723f0u: goto label_1723f0;
        case 0x1723f4u: goto label_1723f4;
        case 0x1723f8u: goto label_1723f8;
        case 0x1723fcu: goto label_1723fc;
        case 0x172400u: goto label_172400;
        case 0x172404u: goto label_172404;
        case 0x172408u: goto label_172408;
        case 0x17240cu: goto label_17240c;
        case 0x172410u: goto label_172410;
        case 0x172414u: goto label_172414;
        case 0x172418u: goto label_172418;
        case 0x17241cu: goto label_17241c;
        case 0x172420u: goto label_172420;
        case 0x172424u: goto label_172424;
        case 0x172428u: goto label_172428;
        case 0x17242cu: goto label_17242c;
        case 0x172430u: goto label_172430;
        case 0x172434u: goto label_172434;
        case 0x172438u: goto label_172438;
        case 0x17243cu: goto label_17243c;
        case 0x172440u: goto label_172440;
        case 0x172444u: goto label_172444;
        case 0x172448u: goto label_172448;
        case 0x17244cu: goto label_17244c;
        case 0x172450u: goto label_172450;
        case 0x172454u: goto label_172454;
        default: break;
    }

    ctx->pc = 0x1723b8u;

label_1723b8:
    // 0x1723b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1723b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1723bc:
    // 0x1723bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1723bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1723c0:
    // 0x1723c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1723c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1723c4:
    // 0x1723c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1723c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1723c8:
    // 0x1723c8: 0x2483003c  addiu       $v1, $a0, 0x3C
    ctx->pc = 0x1723c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_1723cc:
    // 0x1723cc: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x1723ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_1723d0:
    // 0x1723d0: 0x10a3000a  beq         $a1, $v1, . + 4 + (0xA << 2)
label_1723d4:
    if (ctx->pc == 0x1723D4u) {
        ctx->pc = 0x1723D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723D0u;
        // 0x1723d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1723D8u;
        goto label_1723d8;
    }
    ctx->pc = 0x1723D0u;
    {
        const bool branch_taken_0x1723d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1723D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723D0u;
        // 0x1723d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1723d0) {
            ctx->pc = 0x1723FCu;
            goto label_1723fc;
        }
    }
    ctx->pc = 0x1723D8u;
label_1723d8:
    // 0x1723d8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1723d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1723dc:
    // 0x1723dc: 0x0  nop
    ctx->pc = 0x1723dcu;
    // NOP
label_1723e0:
    // 0x1723e0: 0x54500003  bnel        $v0, $s0, . + 4 + (0x3 << 2)
label_1723e4:
    if (ctx->pc == 0x1723E4u) {
        ctx->pc = 0x1723E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723E0u;
        // 0x1723e4: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1723E8u;
        goto label_1723e8;
    }
    ctx->pc = 0x1723E0u;
    {
        const bool branch_taken_0x1723e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1723e0) {
            ctx->pc = 0x1723E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1723E0u;
            // 0x1723e4: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1723F0u;
            goto label_1723f0;
        }
    }
    ctx->pc = 0x1723E8u;
label_1723e8:
    // 0x1723e8: 0x10000004  b           . + 4 + (0x4 << 2)
label_1723ec:
    if (ctx->pc == 0x1723ECu) {
        ctx->pc = 0x1723ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723E8u;
        // 0x1723ec: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1723F0u;
        goto label_1723f0;
    }
    ctx->pc = 0x1723E8u;
    {
        const bool branch_taken_0x1723e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1723ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723E8u;
        // 0x1723ec: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1723e8) {
            ctx->pc = 0x1723FCu;
            goto label_1723fc;
        }
    }
    ctx->pc = 0x1723F0u;
label_1723f0:
    // 0x1723f0: 0x54a3fffb  bnel        $a1, $v1, . + 4 + (-0x5 << 2)
label_1723f4:
    if (ctx->pc == 0x1723F4u) {
        ctx->pc = 0x1723F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723F0u;
        // 0x1723f4: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1723F8u;
        goto label_1723f8;
    }
    ctx->pc = 0x1723F0u;
    {
        const bool branch_taken_0x1723f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1723f0) {
            ctx->pc = 0x1723F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1723F0u;
            // 0x1723f4: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1723E0u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_1723e0;
        }
    }
    ctx->pc = 0x1723F8u;
label_1723f8:
    // 0x1723f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1723f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1723fc:
    // 0x1723fc: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1723fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_172400:
    // 0x172400: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x172400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_172404:
    // 0x172404: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x172404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_172408:
    // 0x172408: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x172408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_17240c:
    // 0x17240c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x17240cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_172410:
    // 0x172410: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x172410u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_172414:
    // 0x172414: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x172414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_172418:
    // 0x172418: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x172418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_17241c:
    // 0x17241c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x17241cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_172420:
    // 0x172420: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x172420u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_172424:
    // 0x172424: 0xc04f6c6  jal         func_13DB18
label_172428:
    if (ctx->pc == 0x172428u) {
        ctx->pc = 0x172428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172424u;
        // 0x172428: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17242Cu;
        goto label_17242c;
    }
    ctx->pc = 0x172424u;
    SET_GPR_U32(ctx, 31, 0x17242Cu);
    ctx->pc = 0x172428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172424u;
    // 0x172428: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x172424u, 0x17242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17242Cu;
label_17242c:
    // 0x17242c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_172430:
    if (ctx->pc == 0x172430u) {
        ctx->pc = 0x172430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17242Cu;
        // 0x172430: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172434u;
        goto label_172434;
    }
    ctx->pc = 0x17242Cu;
    {
        const bool branch_taken_0x17242c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x172430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17242Cu;
        // 0x172430: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17242c) {
            ctx->pc = 0x172448u;
            goto label_172448;
        }
    }
    ctx->pc = 0x172434u;
label_172434:
    // 0x172434: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x172434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_172438:
    // 0x172438: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x172438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_17243c:
    // 0x17243c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x17243cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_172440:
    // 0x172440: 0x40f809  jalr        $v0
label_172444:
    if (ctx->pc == 0x172444u) {
        ctx->pc = 0x172444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172440u;
        // 0x172444: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172448u;
        goto label_172448;
    }
    ctx->pc = 0x172440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x172448u);
        ctx->pc = 0x172444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172440u;
        // 0x172444: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172440u, 0x172448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172448u;
label_172448:
    // 0x172448: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x172448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_17244c:
    // 0x17244c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17244cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172450:
    // 0x172450: 0x3e00008  jr          $ra
label_172454:
    if (ctx->pc == 0x172454u) {
        ctx->pc = 0x172454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172450u;
        // 0x172454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172458u;
        goto label_fallthrough_0x172450;
    }
    ctx->pc = 0x172450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172450u;
        // 0x172454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x172450:
    ctx->pc = 0x172458u;
}
