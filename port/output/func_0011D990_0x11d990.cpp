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

// Function: func_0011D990
// Address: 0x11d990 - 0x11da68
void func_0011D990_0x11d990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D990_0x11d990");
#endif

    switch (ctx->pc) {
        case 0x11d990u: goto label_11d990;
        case 0x11d994u: goto label_11d994;
        case 0x11d998u: goto label_11d998;
        case 0x11d99cu: goto label_11d99c;
        case 0x11d9a0u: goto label_11d9a0;
        case 0x11d9a4u: goto label_11d9a4;
        case 0x11d9a8u: goto label_11d9a8;
        case 0x11d9acu: goto label_11d9ac;
        case 0x11d9b0u: goto label_11d9b0;
        case 0x11d9b4u: goto label_11d9b4;
        case 0x11d9b8u: goto label_11d9b8;
        case 0x11d9bcu: goto label_11d9bc;
        case 0x11d9c0u: goto label_11d9c0;
        case 0x11d9c4u: goto label_11d9c4;
        case 0x11d9c8u: goto label_11d9c8;
        case 0x11d9ccu: goto label_11d9cc;
        case 0x11d9d0u: goto label_11d9d0;
        case 0x11d9d4u: goto label_11d9d4;
        case 0x11d9d8u: goto label_11d9d8;
        case 0x11d9dcu: goto label_11d9dc;
        case 0x11d9e0u: goto label_11d9e0;
        case 0x11d9e4u: goto label_11d9e4;
        case 0x11d9e8u: goto label_11d9e8;
        case 0x11d9ecu: goto label_11d9ec;
        case 0x11d9f0u: goto label_11d9f0;
        case 0x11d9f4u: goto label_11d9f4;
        case 0x11d9f8u: goto label_11d9f8;
        case 0x11d9fcu: goto label_11d9fc;
        case 0x11da00u: goto label_11da00;
        case 0x11da04u: goto label_11da04;
        case 0x11da08u: goto label_11da08;
        case 0x11da0cu: goto label_11da0c;
        case 0x11da10u: goto label_11da10;
        case 0x11da14u: goto label_11da14;
        case 0x11da18u: goto label_11da18;
        case 0x11da1cu: goto label_11da1c;
        case 0x11da20u: goto label_11da20;
        case 0x11da24u: goto label_11da24;
        case 0x11da28u: goto label_11da28;
        case 0x11da2cu: goto label_11da2c;
        case 0x11da30u: goto label_11da30;
        case 0x11da34u: goto label_11da34;
        case 0x11da38u: goto label_11da38;
        case 0x11da3cu: goto label_11da3c;
        case 0x11da40u: goto label_11da40;
        case 0x11da44u: goto label_11da44;
        case 0x11da48u: goto label_11da48;
        case 0x11da4cu: goto label_11da4c;
        case 0x11da50u: goto label_11da50;
        case 0x11da54u: goto label_11da54;
        case 0x11da58u: goto label_11da58;
        case 0x11da5cu: goto label_11da5c;
        case 0x11da60u: goto label_11da60;
        case 0x11da64u: goto label_11da64;
        default: break;
    }

    ctx->pc = 0x11d990u;

label_11d990:
    // 0x11d990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11d990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_11d994:
    // 0x11d994: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x11d994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_11d998:
    // 0x11d998: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11d998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_11d99c:
    // 0x11d99c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11d99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11d9a0:
    // 0x11d9a0: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x11d9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_11d9a4:
    // 0x11d9a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11d9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_11d9a8:
    // 0x11d9a8: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_11d9ac:
    if (ctx->pc == 0x11D9ACu) {
        ctx->pc = 0x11D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D9A8u;
        // 0x11d9ac: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D9B0u;
        goto label_11d9b0;
    }
    ctx->pc = 0x11D9A8u;
    {
        const bool branch_taken_0x11d9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D9A8u;
        // 0x11d9ac: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d9a8) {
            ctx->pc = 0x11DA28u;
            goto label_11da28;
        }
    }
    ctx->pc = 0x11D9B0u;
label_11d9b0:
    // 0x11d9b0: 0x8ca3003c  lw          $v1, 0x3C($a1)
    ctx->pc = 0x11d9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_11d9b4:
    // 0x11d9b4: 0x24a2003c  addiu       $v0, $a1, 0x3C
    ctx->pc = 0x11d9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
label_11d9b8:
    // 0x11d9b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x11d9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_11d9bc:
    // 0x11d9bc: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_11d9c0:
    if (ctx->pc == 0x11D9C0u) {
        ctx->pc = 0x11D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D9BCu;
        // 0x11d9c0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D9C4u;
        goto label_11d9c4;
    }
    ctx->pc = 0x11D9BCu;
    {
        const bool branch_taken_0x11d9bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D9BCu;
        // 0x11d9c0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d9bc) {
            ctx->pc = 0x11DA20u;
            goto label_11da20;
        }
    }
    ctx->pc = 0x11D9C4u;
label_11d9c4:
    // 0x11d9c4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_11d9c8:
    // 0x11d9c8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x11d9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_11d9cc:
    // 0x11d9cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11d9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11d9d0:
    // 0x11d9d0: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x11d9d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_11d9d4:
    // 0x11d9d4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x11d9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_11d9d8:
    // 0x11d9d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_11d9dc:
    if (ctx->pc == 0x11D9DCu) {
        ctx->pc = 0x11D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D9D8u;
        // 0x11d9dc: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D9E0u;
        goto label_11d9e0;
    }
    ctx->pc = 0x11D9D8u;
    {
        const bool branch_taken_0x11d9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D9D8u;
        // 0x11d9dc: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d9d8) {
            ctx->pc = 0x11DA10u;
            goto label_11da10;
        }
    }
    ctx->pc = 0x11D9E0u;
label_11d9e0:
    // 0x11d9e0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x11d9e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_11d9e4:
    // 0x11d9e4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11d9e8:
    // 0x11d9e8: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x11d9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_11d9ec:
    // 0x11d9ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11d9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11d9f0:
    // 0x11d9f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11d9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_11d9f4:
    // 0x11d9f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11d9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11d9f8:
    // 0x11d9f8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11d9fc:
    // 0x11d9fc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x11d9fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_11da00:
    // 0x11da00: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x11da00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_11da04:
    // 0x11da04: 0x40f809  jalr        $v0
label_11da08:
    if (ctx->pc == 0x11DA08u) {
        ctx->pc = 0x11DA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA04u;
        // 0x11da08: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DA0Cu;
        goto label_11da0c;
    }
    ctx->pc = 0x11DA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11DA0Cu);
        ctx->pc = 0x11DA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA04u;
        // 0x11da08: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DA04u, 0x11DA0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11DA0Cu;
label_11da0c:
    // 0x11da0c: 0x0  nop
    ctx->pc = 0x11da0cu;
    // NOP
label_11da10:
    // 0x11da10: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x11da10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_11da14:
    // 0x11da14: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x11da14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_11da18:
    // 0x11da18: 0x1462ffeb  bne         $v1, $v0, . + 4 + (-0x15 << 2)
label_11da1c:
    if (ctx->pc == 0x11DA1Cu) {
        ctx->pc = 0x11DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA18u;
        // 0x11da1c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DA20u;
        goto label_11da20;
    }
    ctx->pc = 0x11DA18u;
    {
        const bool branch_taken_0x11da18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA18u;
        // 0x11da1c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11da18) {
            ctx->pc = 0x11D9C8u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_11d9c8;
        }
    }
    ctx->pc = 0x11DA20u;
label_11da20:
    // 0x11da20: 0x10000008  b           . + 4 + (0x8 << 2)
label_11da24:
    if (ctx->pc == 0x11DA24u) {
        ctx->pc = 0x11DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA20u;
        // 0x11da24: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DA28u;
        goto label_11da28;
    }
    ctx->pc = 0x11DA20u;
    {
        const bool branch_taken_0x11da20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA20u;
        // 0x11da24: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11da20) {
            ctx->pc = 0x11DA44u;
            goto label_11da44;
        }
    }
    ctx->pc = 0x11DA28u;
label_11da28:
    // 0x11da28: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x11da28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_11da2c:
    // 0x11da2c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x11da2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_11da30:
    // 0x11da30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_11da34:
    if (ctx->pc == 0x11DA34u) {
        ctx->pc = 0x11DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA30u;
        // 0x11da34: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DA38u;
        goto label_11da38;
    }
    ctx->pc = 0x11DA30u;
    {
        const bool branch_taken_0x11da30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA30u;
        // 0x11da34: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11da30) {
            ctx->pc = 0x11DA44u;
            goto label_11da44;
        }
    }
    ctx->pc = 0x11DA38u;
label_11da38:
    // 0x11da38: 0x8ca20030  lw          $v0, 0x30($a1)
    ctx->pc = 0x11da38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_11da3c:
    // 0x11da3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11da3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_11da40:
    // 0x11da40: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x11da40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 2));
label_11da44:
    // 0x11da44: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_11da48:
    if (ctx->pc == 0x11DA48u) {
        ctx->pc = 0x11DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA44u;
        // 0x11da48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DA4Cu;
        goto label_11da4c;
    }
    ctx->pc = 0x11DA44u;
    {
        const bool branch_taken_0x11da44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA44u;
        // 0x11da48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11da44) {
            ctx->pc = 0x11DA50u;
            goto label_11da50;
        }
    }
    ctx->pc = 0x11DA4Cu;
label_11da4c:
    // 0x11da4c: 0xae021058  sw          $v0, 0x1058($s0)
    ctx->pc = 0x11da4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4184), GPR_U32(ctx, 2));
label_11da50:
    // 0x11da50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x11da50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11da54:
    // 0x11da54: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x11da54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_11da58:
    // 0x11da58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11da58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11da5c:
    // 0x11da5c: 0x3e00008  jr          $ra
label_11da60:
    if (ctx->pc == 0x11DA60u) {
        ctx->pc = 0x11DA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA5Cu;
        // 0x11da60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DA64u;
        goto label_11da64;
    }
    ctx->pc = 0x11DA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA5Cu;
        // 0x11da60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DA64u;
label_11da64:
    // 0x11da64: 0x0  nop
    ctx->pc = 0x11da64u;
    // NOP
    ctx->pc = 0x11da68u;
}
