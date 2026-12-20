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

// Function: func_00232EC8
// Address: 0x232ec8 - 0x232f68
void func_00232EC8_0x232ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00232EC8_0x232ec8");
#endif

    switch (ctx->pc) {
        case 0x232ec8u: goto label_232ec8;
        case 0x232eccu: goto label_232ecc;
        case 0x232ed0u: goto label_232ed0;
        case 0x232ed4u: goto label_232ed4;
        case 0x232ed8u: goto label_232ed8;
        case 0x232edcu: goto label_232edc;
        case 0x232ee0u: goto label_232ee0;
        case 0x232ee4u: goto label_232ee4;
        case 0x232ee8u: goto label_232ee8;
        case 0x232eecu: goto label_232eec;
        case 0x232ef0u: goto label_232ef0;
        case 0x232ef4u: goto label_232ef4;
        case 0x232ef8u: goto label_232ef8;
        case 0x232efcu: goto label_232efc;
        case 0x232f00u: goto label_232f00;
        case 0x232f04u: goto label_232f04;
        case 0x232f08u: goto label_232f08;
        case 0x232f0cu: goto label_232f0c;
        case 0x232f10u: goto label_232f10;
        case 0x232f14u: goto label_232f14;
        case 0x232f18u: goto label_232f18;
        case 0x232f1cu: goto label_232f1c;
        case 0x232f20u: goto label_232f20;
        case 0x232f24u: goto label_232f24;
        case 0x232f28u: goto label_232f28;
        case 0x232f2cu: goto label_232f2c;
        case 0x232f30u: goto label_232f30;
        case 0x232f34u: goto label_232f34;
        case 0x232f38u: goto label_232f38;
        case 0x232f3cu: goto label_232f3c;
        case 0x232f40u: goto label_232f40;
        case 0x232f44u: goto label_232f44;
        case 0x232f48u: goto label_232f48;
        case 0x232f4cu: goto label_232f4c;
        case 0x232f50u: goto label_232f50;
        case 0x232f54u: goto label_232f54;
        case 0x232f58u: goto label_232f58;
        case 0x232f5cu: goto label_232f5c;
        case 0x232f60u: goto label_232f60;
        case 0x232f64u: goto label_232f64;
        default: break;
    }

    ctx->pc = 0x232ec8u;

label_232ec8:
    // 0x232ec8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_232ecc:
    // 0x232ecc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x232eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_232ed0:
    // 0x232ed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x232ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_232ed4:
    // 0x232ed4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x232ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_232ed8:
    // 0x232ed8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x232ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_232edc:
    // 0x232edc: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x232edcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_232ee0:
    // 0x232ee0: 0x52000013  beql        $s0, $zero, . + 4 + (0x13 << 2)
label_232ee4:
    if (ctx->pc == 0x232EE4u) {
        ctx->pc = 0x232EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232EE0u;
        // 0x232ee4: 0x96220002  lhu         $v0, 0x2($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232EE8u;
        goto label_232ee8;
    }
    ctx->pc = 0x232EE0u;
    {
        const bool branch_taken_0x232ee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x232ee0) {
            ctx->pc = 0x232EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232EE0u;
            // 0x232ee4: 0x96220002  lhu         $v0, 0x2($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232F30u;
            goto label_232f30;
        }
    }
    ctx->pc = 0x232EE8u;
label_232ee8:
    // 0x232ee8: 0x2604fff8  addiu       $a0, $s0, -0x8
    ctx->pc = 0x232ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_232eec:
    // 0x232eec: 0x0  nop
    ctx->pc = 0x232eecu;
    // NOP
label_232ef0:
    // 0x232ef0: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x232ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_232ef4:
    // 0x232ef4: 0x10200a  movz        $a0, $zero, $s0
    ctx->pc = 0x232ef4u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_232ef8:
    // 0x232ef8: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x232ef8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_232efc:
    // 0x232efc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x232efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_232f00:
    // 0x232f00: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x232f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_232f04:
    // 0x232f04: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x232f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
label_232f08:
    // 0x232f08: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x232f08u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
label_232f0c:
    // 0x232f0c: 0x84c40040  lh          $a0, 0x40($a2)
    ctx->pc = 0x232f0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 64)));
label_232f10:
    // 0x232f10: 0x40f809  jalr        $v0
label_232f14:
    if (ctx->pc == 0x232F14u) {
        ctx->pc = 0x232F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F10u;
        // 0x232f14: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232F18u;
        goto label_232f18;
    }
    ctx->pc = 0x232F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232F18u);
        ctx->pc = 0x232F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F10u;
        // 0x232f14: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232F10u, 0x232F18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232F18u;
label_232f18:
    // 0x232f18: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
label_232f1c:
    if (ctx->pc == 0x232F1Cu) {
        ctx->pc = 0x232F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F18u;
        // 0x232f1c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232F20u;
        goto label_232f20;
    }
    ctx->pc = 0x232F18u;
    {
        const bool branch_taken_0x232f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232f18) {
            ctx->pc = 0x232F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232F18u;
            // 0x232f1c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232F24u;
            goto label_232f24;
        }
    }
    ctx->pc = 0x232F20u;
label_232f20:
    // 0x232f20: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x232f20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_232f24:
    // 0x232f24: 0x1600fff2  bnez        $s0, . + 4 + (-0xE << 2)
label_232f28:
    if (ctx->pc == 0x232F28u) {
        ctx->pc = 0x232F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F24u;
        // 0x232f28: 0x2604fff8  addiu       $a0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232F2Cu;
        goto label_232f2c;
    }
    ctx->pc = 0x232F24u;
    {
        const bool branch_taken_0x232f24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x232F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F24u;
        // 0x232f28: 0x2604fff8  addiu       $a0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232f24) {
            ctx->pc = 0x232EF0u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_232ef0;
        }
    }
    ctx->pc = 0x232F2Cu;
label_232f2c:
    // 0x232f2c: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x232f2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_232f30:
    // 0x232f30: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x232f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_232f34:
    // 0x232f34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x232f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_232f38:
    // 0x232f38: 0x2463e848  addiu       $v1, $v1, -0x17B8
    ctx->pc = 0x232f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_232f3c:
    // 0x232f3c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x232f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_232f40:
    // 0x232f40: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x232f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232f44:
    // 0x232f44: 0x50510002  beql        $v0, $s1, . + 4 + (0x2 << 2)
label_232f48:
    if (ctx->pc == 0x232F48u) {
        ctx->pc = 0x232F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F44u;
        // 0x232f48: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232F4Cu;
        goto label_232f4c;
    }
    ctx->pc = 0x232F44u;
    {
        const bool branch_taken_0x232f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x232f44) {
            ctx->pc = 0x232F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232F44u;
            // 0x232f48: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232F50u;
            goto label_232f50;
        }
    }
    ctx->pc = 0x232F4Cu;
label_232f4c:
    // 0x232f4c: 0x0  nop
    ctx->pc = 0x232f4cu;
    // NOP
label_232f50:
    // 0x232f50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x232f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_232f54:
    // 0x232f54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_232f58:
    // 0x232f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x232f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_232f5c:
    // 0x232f5c: 0x3e00008  jr          $ra
label_232f60:
    if (ctx->pc == 0x232F60u) {
        ctx->pc = 0x232F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F5Cu;
        // 0x232f60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232F64u;
        goto label_232f64;
    }
    ctx->pc = 0x232F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F5Cu;
        // 0x232f60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232F64u;
label_232f64:
    // 0x232f64: 0x0  nop
    ctx->pc = 0x232f64u;
    // NOP
    ctx->pc = 0x232f68u;
}
