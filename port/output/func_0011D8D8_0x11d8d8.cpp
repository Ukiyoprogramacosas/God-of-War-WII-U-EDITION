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

// Function: func_0011D8D8
// Address: 0x11d8d8 - 0x11d990
void func_0011D8D8_0x11d8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D8D8_0x11d8d8");
#endif

    switch (ctx->pc) {
        case 0x11d8d8u: goto label_11d8d8;
        case 0x11d8dcu: goto label_11d8dc;
        case 0x11d8e0u: goto label_11d8e0;
        case 0x11d8e4u: goto label_11d8e4;
        case 0x11d8e8u: goto label_11d8e8;
        case 0x11d8ecu: goto label_11d8ec;
        case 0x11d8f0u: goto label_11d8f0;
        case 0x11d8f4u: goto label_11d8f4;
        case 0x11d8f8u: goto label_11d8f8;
        case 0x11d8fcu: goto label_11d8fc;
        case 0x11d900u: goto label_11d900;
        case 0x11d904u: goto label_11d904;
        case 0x11d908u: goto label_11d908;
        case 0x11d90cu: goto label_11d90c;
        case 0x11d910u: goto label_11d910;
        case 0x11d914u: goto label_11d914;
        case 0x11d918u: goto label_11d918;
        case 0x11d91cu: goto label_11d91c;
        case 0x11d920u: goto label_11d920;
        case 0x11d924u: goto label_11d924;
        case 0x11d928u: goto label_11d928;
        case 0x11d92cu: goto label_11d92c;
        case 0x11d930u: goto label_11d930;
        case 0x11d934u: goto label_11d934;
        case 0x11d938u: goto label_11d938;
        case 0x11d93cu: goto label_11d93c;
        case 0x11d940u: goto label_11d940;
        case 0x11d944u: goto label_11d944;
        case 0x11d948u: goto label_11d948;
        case 0x11d94cu: goto label_11d94c;
        case 0x11d950u: goto label_11d950;
        case 0x11d954u: goto label_11d954;
        case 0x11d958u: goto label_11d958;
        case 0x11d95cu: goto label_11d95c;
        case 0x11d960u: goto label_11d960;
        case 0x11d964u: goto label_11d964;
        case 0x11d968u: goto label_11d968;
        case 0x11d96cu: goto label_11d96c;
        case 0x11d970u: goto label_11d970;
        case 0x11d974u: goto label_11d974;
        case 0x11d978u: goto label_11d978;
        case 0x11d97cu: goto label_11d97c;
        case 0x11d980u: goto label_11d980;
        case 0x11d984u: goto label_11d984;
        case 0x11d988u: goto label_11d988;
        case 0x11d98cu: goto label_11d98c;
        default: break;
    }

    ctx->pc = 0x11d8d8u;

label_11d8d8:
    // 0x11d8d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11d8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_11d8dc:
    // 0x11d8dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x11d8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_11d8e0:
    // 0x11d8e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11d8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_11d8e4:
    // 0x11d8e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11d8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11d8e8:
    // 0x11d8e8: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x11d8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_11d8ec:
    // 0x11d8ec: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x11d8ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_11d8f0:
    // 0x11d8f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11d8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_11d8f4:
    // 0x11d8f4: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x11d8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_11d8f8:
    // 0x11d8f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_11d8fc:
    if (ctx->pc == 0x11D8FCu) {
        ctx->pc = 0x11D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8F8u;
        // 0x11d8fc: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D900u;
        goto label_11d900;
    }
    ctx->pc = 0x11D8F8u;
    {
        const bool branch_taken_0x11d8f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8F8u;
        // 0x11d8fc: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d8f8) {
            ctx->pc = 0x11D908u;
            goto label_11d908;
        }
    }
    ctx->pc = 0x11D900u;
label_11d900:
    // 0x11d900: 0x1000001a  b           . + 4 + (0x1A << 2)
label_11d904:
    if (ctx->pc == 0x11D904u) {
        ctx->pc = 0x11D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D900u;
        // 0x11d904: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D908u;
        goto label_11d908;
    }
    ctx->pc = 0x11D900u;
    {
        const bool branch_taken_0x11d900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D900u;
        // 0x11d904: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d900) {
            ctx->pc = 0x11D96Cu;
            goto label_11d96c;
        }
    }
    ctx->pc = 0x11D908u;
label_11d908:
    // 0x11d908: 0x8ca3003c  lw          $v1, 0x3C($a1)
    ctx->pc = 0x11d908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_11d90c:
    // 0x11d90c: 0x24a2003c  addiu       $v0, $a1, 0x3C
    ctx->pc = 0x11d90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
label_11d910:
    // 0x11d910: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x11d910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_11d914:
    // 0x11d914: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_11d918:
    if (ctx->pc == 0x11D918u) {
        ctx->pc = 0x11D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D914u;
        // 0x11d918: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D91Cu;
        goto label_11d91c;
    }
    ctx->pc = 0x11D914u;
    {
        const bool branch_taken_0x11d914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D914u;
        // 0x11d918: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d914) {
            ctx->pc = 0x11D968u;
            goto label_11d968;
        }
    }
    ctx->pc = 0x11D91Cu;
label_11d91c:
    // 0x11d91c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11d91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_11d920:
    // 0x11d920: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x11d920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_11d924:
    // 0x11d924: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11d924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11d928:
    // 0x11d928: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x11d928u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_11d92c:
    // 0x11d92c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x11d92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_11d930:
    // 0x11d930: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11d930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11d934:
    // 0x11d934: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x11d934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_11d938:
    // 0x11d938: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11d93c:
    // 0x11d93c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11d93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_11d940:
    // 0x11d940: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11d940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11d944:
    // 0x11d944: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11d944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11d948:
    // 0x11d948: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x11d948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_11d94c:
    // 0x11d94c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x11d94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_11d950:
    // 0x11d950: 0x40f809  jalr        $v0
label_11d954:
    if (ctx->pc == 0x11D954u) {
        ctx->pc = 0x11D954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D950u;
        // 0x11d954: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D958u;
        goto label_11d958;
    }
    ctx->pc = 0x11D950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11D958u);
        ctx->pc = 0x11D954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D950u;
        // 0x11d954: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D950u, 0x11D958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11D958u;
label_11d958:
    // 0x11d958: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x11d958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_11d95c:
    // 0x11d95c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x11d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_11d960:
    // 0x11d960: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_11d964:
    if (ctx->pc == 0x11D964u) {
        ctx->pc = 0x11D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D960u;
        // 0x11d964: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D968u;
        goto label_11d968;
    }
    ctx->pc = 0x11D960u;
    {
        const bool branch_taken_0x11d960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D960u;
        // 0x11d964: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d960) {
            ctx->pc = 0x11D920u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_11d920;
        }
    }
    ctx->pc = 0x11D968u;
label_11d968:
    // 0x11d968: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11d968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11d96c:
    // 0x11d96c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_11d970:
    if (ctx->pc == 0x11D970u) {
        ctx->pc = 0x11D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D96Cu;
        // 0x11d970: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D974u;
        goto label_11d974;
    }
    ctx->pc = 0x11D96Cu;
    {
        const bool branch_taken_0x11d96c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D96Cu;
        // 0x11d970: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d96c) {
            ctx->pc = 0x11D978u;
            goto label_11d978;
        }
    }
    ctx->pc = 0x11D974u;
label_11d974:
    // 0x11d974: 0xae021058  sw          $v0, 0x1058($s0)
    ctx->pc = 0x11d974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4184), GPR_U32(ctx, 2));
label_11d978:
    // 0x11d978: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x11d978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11d97c:
    // 0x11d97c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x11d97cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_11d980:
    // 0x11d980: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11d980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11d984:
    // 0x11d984: 0x3e00008  jr          $ra
label_11d988:
    if (ctx->pc == 0x11D988u) {
        ctx->pc = 0x11D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D984u;
        // 0x11d988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D98Cu;
        goto label_11d98c;
    }
    ctx->pc = 0x11D984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D984u;
        // 0x11d988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D98Cu;
label_11d98c:
    // 0x11d98c: 0x0  nop
    ctx->pc = 0x11d98cu;
    // NOP
    ctx->pc = 0x11d990u;
}
