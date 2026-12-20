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

// Function: func_00151F20
// Address: 0x151f20 - 0x151ff8
void func_00151F20_0x151f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00151F20_0x151f20");
#endif

    switch (ctx->pc) {
        case 0x151f20u: goto label_151f20;
        case 0x151f24u: goto label_151f24;
        case 0x151f28u: goto label_151f28;
        case 0x151f2cu: goto label_151f2c;
        case 0x151f30u: goto label_151f30;
        case 0x151f34u: goto label_151f34;
        case 0x151f38u: goto label_151f38;
        case 0x151f3cu: goto label_151f3c;
        case 0x151f40u: goto label_151f40;
        case 0x151f44u: goto label_151f44;
        case 0x151f48u: goto label_151f48;
        case 0x151f4cu: goto label_151f4c;
        case 0x151f50u: goto label_151f50;
        case 0x151f54u: goto label_151f54;
        case 0x151f58u: goto label_151f58;
        case 0x151f5cu: goto label_151f5c;
        case 0x151f60u: goto label_151f60;
        case 0x151f64u: goto label_151f64;
        case 0x151f68u: goto label_151f68;
        case 0x151f6cu: goto label_151f6c;
        case 0x151f70u: goto label_151f70;
        case 0x151f74u: goto label_151f74;
        case 0x151f78u: goto label_151f78;
        case 0x151f7cu: goto label_151f7c;
        case 0x151f80u: goto label_151f80;
        case 0x151f84u: goto label_151f84;
        case 0x151f88u: goto label_151f88;
        case 0x151f8cu: goto label_151f8c;
        case 0x151f90u: goto label_151f90;
        case 0x151f94u: goto label_151f94;
        case 0x151f98u: goto label_151f98;
        case 0x151f9cu: goto label_151f9c;
        case 0x151fa0u: goto label_151fa0;
        case 0x151fa4u: goto label_151fa4;
        case 0x151fa8u: goto label_151fa8;
        case 0x151facu: goto label_151fac;
        case 0x151fb0u: goto label_151fb0;
        case 0x151fb4u: goto label_151fb4;
        case 0x151fb8u: goto label_151fb8;
        case 0x151fbcu: goto label_151fbc;
        case 0x151fc0u: goto label_151fc0;
        case 0x151fc4u: goto label_151fc4;
        case 0x151fc8u: goto label_151fc8;
        case 0x151fccu: goto label_151fcc;
        case 0x151fd0u: goto label_151fd0;
        case 0x151fd4u: goto label_151fd4;
        case 0x151fd8u: goto label_151fd8;
        case 0x151fdcu: goto label_151fdc;
        case 0x151fe0u: goto label_151fe0;
        case 0x151fe4u: goto label_151fe4;
        case 0x151fe8u: goto label_151fe8;
        case 0x151fecu: goto label_151fec;
        case 0x151ff0u: goto label_151ff0;
        case 0x151ff4u: goto label_151ff4;
        default: break;
    }

    ctx->pc = 0x151f20u;

label_151f20:
    // 0x151f20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_151f24:
    // 0x151f24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x151f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_151f28:
    // 0x151f28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x151f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_151f2c:
    // 0x151f2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x151f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151f30:
    // 0x151f30: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x151f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_151f34:
    // 0x151f34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x151f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_151f38:
    // 0x151f38: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_151f3c:
    if (ctx->pc == 0x151F3Cu) {
        ctx->pc = 0x151F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F38u;
        // 0x151f3c: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151F40u;
        goto label_151f40;
    }
    ctx->pc = 0x151F38u;
    {
        const bool branch_taken_0x151f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F38u;
        // 0x151f3c: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f38) {
            ctx->pc = 0x151FB8u;
            goto label_151fb8;
        }
    }
    ctx->pc = 0x151F40u;
label_151f40:
    // 0x151f40: 0x8ca3003c  lw          $v1, 0x3C($a1)
    ctx->pc = 0x151f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_151f44:
    // 0x151f44: 0x24a2003c  addiu       $v0, $a1, 0x3C
    ctx->pc = 0x151f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
label_151f48:
    // 0x151f48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x151f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_151f4c:
    // 0x151f4c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_151f50:
    if (ctx->pc == 0x151F50u) {
        ctx->pc = 0x151F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F4Cu;
        // 0x151f50: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151F54u;
        goto label_151f54;
    }
    ctx->pc = 0x151F4Cu;
    {
        const bool branch_taken_0x151f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x151F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F4Cu;
        // 0x151f50: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f4c) {
            ctx->pc = 0x151FB0u;
            goto label_151fb0;
        }
    }
    ctx->pc = 0x151F54u;
label_151f54:
    // 0x151f54: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x151f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_151f58:
    // 0x151f58: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x151f58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_151f5c:
    // 0x151f5c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x151f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_151f60:
    // 0x151f60: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x151f60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_151f64:
    // 0x151f64: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x151f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_151f68:
    // 0x151f68: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_151f6c:
    if (ctx->pc == 0x151F6Cu) {
        ctx->pc = 0x151F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F68u;
        // 0x151f6c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151F70u;
        goto label_151f70;
    }
    ctx->pc = 0x151F68u;
    {
        const bool branch_taken_0x151f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F68u;
        // 0x151f6c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f68) {
            ctx->pc = 0x151FA0u;
            goto label_151fa0;
        }
    }
    ctx->pc = 0x151F70u;
label_151f70:
    // 0x151f70: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x151f70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_151f74:
    // 0x151f74: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x151f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_151f78:
    // 0x151f78: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x151f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_151f7c:
    // 0x151f7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x151f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_151f80:
    // 0x151f80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x151f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_151f84:
    // 0x151f84: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x151f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_151f88:
    // 0x151f88: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x151f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_151f8c:
    // 0x151f8c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x151f8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_151f90:
    // 0x151f90: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x151f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_151f94:
    // 0x151f94: 0x40f809  jalr        $v0
label_151f98:
    if (ctx->pc == 0x151F98u) {
        ctx->pc = 0x151F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F94u;
        // 0x151f98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151F9Cu;
        goto label_151f9c;
    }
    ctx->pc = 0x151F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151F9Cu);
        ctx->pc = 0x151F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F94u;
        // 0x151f98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151F94u, 0x151F9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151F9Cu;
label_151f9c:
    // 0x151f9c: 0x0  nop
    ctx->pc = 0x151f9cu;
    // NOP
label_151fa0:
    // 0x151fa0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x151fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_151fa4:
    // 0x151fa4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x151fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_151fa8:
    // 0x151fa8: 0x1462ffeb  bne         $v1, $v0, . + 4 + (-0x15 << 2)
label_151fac:
    if (ctx->pc == 0x151FACu) {
        ctx->pc = 0x151FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151FA8u;
        // 0x151fac: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151FB0u;
        goto label_151fb0;
    }
    ctx->pc = 0x151FA8u;
    {
        const bool branch_taken_0x151fa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x151FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151FA8u;
        // 0x151fac: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151fa8) {
            ctx->pc = 0x151F58u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_151f58;
        }
    }
    ctx->pc = 0x151FB0u;
label_151fb0:
    // 0x151fb0: 0x10000008  b           . + 4 + (0x8 << 2)
label_151fb4:
    if (ctx->pc == 0x151FB4u) {
        ctx->pc = 0x151FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151FB0u;
        // 0x151fb4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151FB8u;
        goto label_151fb8;
    }
    ctx->pc = 0x151FB0u;
    {
        const bool branch_taken_0x151fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151FB0u;
        // 0x151fb4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151fb0) {
            ctx->pc = 0x151FD4u;
            goto label_151fd4;
        }
    }
    ctx->pc = 0x151FB8u;
label_151fb8:
    // 0x151fb8: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x151fb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_151fbc:
    // 0x151fbc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x151fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_151fc0:
    // 0x151fc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_151fc4:
    if (ctx->pc == 0x151FC4u) {
        ctx->pc = 0x151FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151FC0u;
        // 0x151fc4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151FC8u;
        goto label_151fc8;
    }
    ctx->pc = 0x151FC0u;
    {
        const bool branch_taken_0x151fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151FC0u;
        // 0x151fc4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151fc0) {
            ctx->pc = 0x151FD4u;
            goto label_151fd4;
        }
    }
    ctx->pc = 0x151FC8u;
label_151fc8:
    // 0x151fc8: 0x8ca20030  lw          $v0, 0x30($a1)
    ctx->pc = 0x151fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_151fcc:
    // 0x151fcc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x151fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_151fd0:
    // 0x151fd0: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x151fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 2));
label_151fd4:
    // 0x151fd4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_151fd8:
    if (ctx->pc == 0x151FD8u) {
        ctx->pc = 0x151FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151FD4u;
        // 0x151fd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151FDCu;
        goto label_151fdc;
    }
    ctx->pc = 0x151FD4u;
    {
        const bool branch_taken_0x151fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x151FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151FD4u;
        // 0x151fd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151fd4) {
            ctx->pc = 0x151FE0u;
            goto label_151fe0;
        }
    }
    ctx->pc = 0x151FDCu;
label_151fdc:
    // 0x151fdc: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x151fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_151fe0:
    // 0x151fe0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x151fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_151fe4:
    // 0x151fe4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x151fe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_151fe8:
    // 0x151fe8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x151fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151fec:
    // 0x151fec: 0x3e00008  jr          $ra
label_151ff0:
    if (ctx->pc == 0x151FF0u) {
        ctx->pc = 0x151FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151FECu;
        // 0x151ff0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151FF4u;
        goto label_151ff4;
    }
    ctx->pc = 0x151FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151FECu;
        // 0x151ff0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151FF4u;
label_151ff4:
    // 0x151ff4: 0x0  nop
    ctx->pc = 0x151ff4u;
    // NOP
    ctx->pc = 0x151ff8u;
}
