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

// Function: func_001BB9B8
// Address: 0x1bb9b8 - 0x1bba78
void func_001BB9B8_0x1bb9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BB9B8_0x1bb9b8");
#endif

    switch (ctx->pc) {
        case 0x1bb9b8u: goto label_1bb9b8;
        case 0x1bb9bcu: goto label_1bb9bc;
        case 0x1bb9c0u: goto label_1bb9c0;
        case 0x1bb9c4u: goto label_1bb9c4;
        case 0x1bb9c8u: goto label_1bb9c8;
        case 0x1bb9ccu: goto label_1bb9cc;
        case 0x1bb9d0u: goto label_1bb9d0;
        case 0x1bb9d4u: goto label_1bb9d4;
        case 0x1bb9d8u: goto label_1bb9d8;
        case 0x1bb9dcu: goto label_1bb9dc;
        case 0x1bb9e0u: goto label_1bb9e0;
        case 0x1bb9e4u: goto label_1bb9e4;
        case 0x1bb9e8u: goto label_1bb9e8;
        case 0x1bb9ecu: goto label_1bb9ec;
        case 0x1bb9f0u: goto label_1bb9f0;
        case 0x1bb9f4u: goto label_1bb9f4;
        case 0x1bb9f8u: goto label_1bb9f8;
        case 0x1bb9fcu: goto label_1bb9fc;
        case 0x1bba00u: goto label_1bba00;
        case 0x1bba04u: goto label_1bba04;
        case 0x1bba08u: goto label_1bba08;
        case 0x1bba0cu: goto label_1bba0c;
        case 0x1bba10u: goto label_1bba10;
        case 0x1bba14u: goto label_1bba14;
        case 0x1bba18u: goto label_1bba18;
        case 0x1bba1cu: goto label_1bba1c;
        case 0x1bba20u: goto label_1bba20;
        case 0x1bba24u: goto label_1bba24;
        case 0x1bba28u: goto label_1bba28;
        case 0x1bba2cu: goto label_1bba2c;
        case 0x1bba30u: goto label_1bba30;
        case 0x1bba34u: goto label_1bba34;
        case 0x1bba38u: goto label_1bba38;
        case 0x1bba3cu: goto label_1bba3c;
        case 0x1bba40u: goto label_1bba40;
        case 0x1bba44u: goto label_1bba44;
        case 0x1bba48u: goto label_1bba48;
        case 0x1bba4cu: goto label_1bba4c;
        case 0x1bba50u: goto label_1bba50;
        case 0x1bba54u: goto label_1bba54;
        case 0x1bba58u: goto label_1bba58;
        case 0x1bba5cu: goto label_1bba5c;
        case 0x1bba60u: goto label_1bba60;
        case 0x1bba64u: goto label_1bba64;
        case 0x1bba68u: goto label_1bba68;
        case 0x1bba6cu: goto label_1bba6c;
        case 0x1bba70u: goto label_1bba70;
        case 0x1bba74u: goto label_1bba74;
        default: break;
    }

    ctx->pc = 0x1bb9b8u;

label_1bb9b8:
    // 0x1bb9b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bb9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1bb9bc:
    // 0x1bb9bc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1bb9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_1bb9c0:
    // 0x1bb9c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1bb9c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bb9c4:
    // 0x1bb9c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1bb9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1bb9c8:
    // 0x1bb9c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1bb9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1bb9cc:
    // 0x1bb9cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bb9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1bb9d0:
    // 0x1bb9d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1bb9d4:
    // 0x1bb9d4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1bb9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1bb9d8:
    // 0x1bb9d8: 0x24635280  addiu       $v1, $v1, 0x5280
    ctx->pc = 0x1bb9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21120));
label_1bb9dc:
    // 0x1bb9dc: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1bb9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_1bb9e0:
    // 0x1bb9e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bb9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1bb9e4:
    // 0x1bb9e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1bb9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1bb9e8:
    // 0x1bb9e8: 0x8c52005c  lw          $s2, 0x5C($v0)
    ctx->pc = 0x1bb9e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_1bb9ec:
    // 0x1bb9ec: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x1bb9ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_1bb9f0:
    // 0x1bb9f0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1bb9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1bb9f4:
    // 0x1bb9f4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_1bb9f8:
    if (ctx->pc == 0x1BB9F8u) {
        ctx->pc = 0x1BB9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB9F4u;
        // 0x1bb9f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BB9FCu;
        goto label_1bb9fc;
    }
    ctx->pc = 0x1BB9F4u;
    {
        const bool branch_taken_0x1bb9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB9F4u;
        // 0x1bb9f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb9f4) {
            ctx->pc = 0x1BBA58u;
            goto label_1bba58;
        }
    }
    ctx->pc = 0x1BB9FCu;
label_1bb9fc:
    // 0x1bb9fc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1bb9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1bba00:
    // 0x1bba00: 0x8c51ec50  lw          $s1, -0x13B0($v0)
    ctx->pc = 0x1bba00u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962256)));
label_1bba04:
    // 0x1bba04: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1bba04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1bba08:
    // 0x1bba08: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_1bba0c:
    if (ctx->pc == 0x1BBA0Cu) {
        ctx->pc = 0x1BBA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA08u;
        // 0x1bba0c: 0x8c50e848  lw          $s0, -0x17B8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BBA10u;
        goto label_1bba10;
    }
    ctx->pc = 0x1BBA08u;
    {
        const bool branch_taken_0x1bba08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA08u;
        // 0x1bba0c: 0x8c50e848  lw          $s0, -0x17B8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bba08) {
            ctx->pc = 0x1BBA28u;
            goto label_1bba28;
        }
    }
    ctx->pc = 0x1BBA10u;
label_1bba10:
    // 0x1bba10: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1bba10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1bba14:
    // 0x1bba14: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x1bba14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_1bba18:
    // 0x1bba18: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x1bba18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_1bba1c:
    // 0x1bba1c: 0x40f809  jalr        $v0
label_1bba20:
    if (ctx->pc == 0x1BBA20u) {
        ctx->pc = 0x1BBA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA1Cu;
        // 0x1bba20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BBA24u;
        goto label_1bba24;
    }
    ctx->pc = 0x1BBA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BBA24u);
        ctx->pc = 0x1BBA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA1Cu;
        // 0x1bba20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBA1Cu, 0x1BBA24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BBA24u;
label_1bba24:
    // 0x1bba24: 0x0  nop
    ctx->pc = 0x1bba24u;
    // NOP
label_1bba28:
    // 0x1bba28: 0xc06f954  jal         func_1BE550
label_1bba2c:
    if (ctx->pc == 0x1BBA2Cu) {
        ctx->pc = 0x1BBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA28u;
        // 0x1bba2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BBA30u;
        goto label_1bba30;
    }
    ctx->pc = 0x1BBA28u;
    SET_GPR_U32(ctx, 31, 0x1BBA30u);
    ctx->pc = 0x1BBA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA28u;
    // 0x1bba2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE550u, 0x1BBA28u, 0x1BBA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA30u;
label_1bba30:
    // 0x1bba30: 0xc06f6d6  jal         func_1BDB58
label_1bba34:
    if (ctx->pc == 0x1BBA34u) {
        ctx->pc = 0x1BBA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA30u;
        // 0x1bba34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BBA38u;
        goto label_1bba38;
    }
    ctx->pc = 0x1BBA30u;
    SET_GPR_U32(ctx, 31, 0x1BBA38u);
    ctx->pc = 0x1BBA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA30u;
    // 0x1bba34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDB58u, 0x1BBA30u, 0x1BBA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA38u;
label_1bba38:
    // 0x1bba38: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
label_1bba3c:
    if (ctx->pc == 0x1BBA3Cu) {
        ctx->pc = 0x1BBA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA38u;
        // 0x1bba3c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BBA40u;
        goto label_1bba40;
    }
    ctx->pc = 0x1BBA38u;
    {
        const bool branch_taken_0x1bba38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bba38) {
            ctx->pc = 0x1BBA3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBA38u;
            // 0x1bba3c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBA58u;
            goto label_1bba58;
        }
    }
    ctx->pc = 0x1BBA40u;
label_1bba40:
    // 0x1bba40: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1bba40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1bba44:
    // 0x1bba44: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1bba44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1bba48:
    // 0x1bba48: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1bba48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1bba4c:
    // 0x1bba4c: 0x40f809  jalr        $v0
label_1bba50:
    if (ctx->pc == 0x1BBA50u) {
        ctx->pc = 0x1BBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA4Cu;
        // 0x1bba50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BBA54u;
        goto label_1bba54;
    }
    ctx->pc = 0x1BBA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BBA54u);
        ctx->pc = 0x1BBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA4Cu;
        // 0x1bba50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBA4Cu, 0x1BBA54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BBA54u;
label_1bba54:
    // 0x1bba54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1bba54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1bba58:
    // 0x1bba58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1bba58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1bba5c:
    // 0x1bba5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bba5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1bba60:
    // 0x1bba60: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1bba60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1bba64:
    // 0x1bba64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bba64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bba68:
    // 0x1bba68: 0x3e00008  jr          $ra
label_1bba6c:
    if (ctx->pc == 0x1BBA6Cu) {
        ctx->pc = 0x1BBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA68u;
        // 0x1bba6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BBA70u;
        goto label_1bba70;
    }
    ctx->pc = 0x1BBA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA68u;
        // 0x1bba6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBA70u;
label_1bba70:
    // 0x1bba70: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1bba70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1bba74:
    // 0x1bba74: 0x0  nop
    ctx->pc = 0x1bba74u;
    // NOP
    ctx->pc = 0x1bba78u;
}
