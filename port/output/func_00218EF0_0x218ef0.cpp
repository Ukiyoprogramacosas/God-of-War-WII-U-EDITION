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

// Function: func_00218EF0
// Address: 0x218ef0 - 0x218f98
void func_00218EF0_0x218ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00218EF0_0x218ef0");
#endif

    switch (ctx->pc) {
        case 0x218ef0u: goto label_218ef0;
        case 0x218ef4u: goto label_218ef4;
        case 0x218ef8u: goto label_218ef8;
        case 0x218efcu: goto label_218efc;
        case 0x218f00u: goto label_218f00;
        case 0x218f04u: goto label_218f04;
        case 0x218f08u: goto label_218f08;
        case 0x218f0cu: goto label_218f0c;
        case 0x218f10u: goto label_218f10;
        case 0x218f14u: goto label_218f14;
        case 0x218f18u: goto label_218f18;
        case 0x218f1cu: goto label_218f1c;
        case 0x218f20u: goto label_218f20;
        case 0x218f24u: goto label_218f24;
        case 0x218f28u: goto label_218f28;
        case 0x218f2cu: goto label_218f2c;
        case 0x218f30u: goto label_218f30;
        case 0x218f34u: goto label_218f34;
        case 0x218f38u: goto label_218f38;
        case 0x218f3cu: goto label_218f3c;
        case 0x218f40u: goto label_218f40;
        case 0x218f44u: goto label_218f44;
        case 0x218f48u: goto label_218f48;
        case 0x218f4cu: goto label_218f4c;
        case 0x218f50u: goto label_218f50;
        case 0x218f54u: goto label_218f54;
        case 0x218f58u: goto label_218f58;
        case 0x218f5cu: goto label_218f5c;
        case 0x218f60u: goto label_218f60;
        case 0x218f64u: goto label_218f64;
        case 0x218f68u: goto label_218f68;
        case 0x218f6cu: goto label_218f6c;
        case 0x218f70u: goto label_218f70;
        case 0x218f74u: goto label_218f74;
        case 0x218f78u: goto label_218f78;
        case 0x218f7cu: goto label_218f7c;
        case 0x218f80u: goto label_218f80;
        case 0x218f84u: goto label_218f84;
        case 0x218f88u: goto label_218f88;
        case 0x218f8cu: goto label_218f8c;
        case 0x218f90u: goto label_218f90;
        case 0x218f94u: goto label_218f94;
        default: break;
    }

    ctx->pc = 0x218ef0u;

label_218ef0:
    // 0x218ef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_218ef4:
    // 0x218ef4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x218ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_218ef8:
    // 0x218ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_218efc:
    // 0x218efc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x218efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_218f00:
    // 0x218f00: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x218f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_218f04:
    // 0x218f04: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x218f04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_218f08:
    // 0x218f08: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x218f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_218f0c:
    // 0x218f0c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_218f10:
    if (ctx->pc == 0x218F10u) {
        ctx->pc = 0x218F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F0Cu;
        // 0x218f10: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218F14u;
        goto label_218f14;
    }
    ctx->pc = 0x218F0Cu;
    {
        const bool branch_taken_0x218f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F0Cu;
        // 0x218f10: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f0c) {
            ctx->pc = 0x218F40u;
            goto label_218f40;
        }
    }
    ctx->pc = 0x218F14u;
label_218f14:
    // 0x218f14: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x218f14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_218f18:
    // 0x218f18: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x218f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_218f1c:
    // 0x218f1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x218f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_218f20:
    // 0x218f20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x218f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_218f24:
    // 0x218f24: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x218f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_218f28:
    // 0x218f28: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x218f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_218f2c:
    // 0x218f2c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x218f2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_218f30:
    // 0x218f30: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x218f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_218f34:
    // 0x218f34: 0x40f809  jalr        $v0
label_218f38:
    if (ctx->pc == 0x218F38u) {
        ctx->pc = 0x218F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F34u;
        // 0x218f38: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218F3Cu;
        goto label_218f3c;
    }
    ctx->pc = 0x218F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x218F3Cu);
        ctx->pc = 0x218F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F34u;
        // 0x218f38: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218F34u, 0x218F3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x218F3Cu;
label_218f3c:
    // 0x218f3c: 0x0  nop
    ctx->pc = 0x218f3cu;
    // NOP
label_218f40:
    // 0x218f40: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x218f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_218f44:
    // 0x218f44: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_218f48:
    if (ctx->pc == 0x218F48u) {
        ctx->pc = 0x218F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F44u;
        // 0x218f48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218F4Cu;
        goto label_218f4c;
    }
    ctx->pc = 0x218F44u;
    {
        const bool branch_taken_0x218f44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F44u;
        // 0x218f48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f44) {
            ctx->pc = 0x218F88u;
            goto label_218f88;
        }
    }
    ctx->pc = 0x218F4Cu;
label_218f4c:
    // 0x218f4c: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x218f4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_218f50:
    // 0x218f50: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x218f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_218f54:
    // 0x218f54: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_218f58:
    if (ctx->pc == 0x218F58u) {
        ctx->pc = 0x218F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F54u;
        // 0x218f58: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218F5Cu;
        goto label_218f5c;
    }
    ctx->pc = 0x218F54u;
    {
        const bool branch_taken_0x218f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F54u;
        // 0x218f58: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f54) {
            ctx->pc = 0x218F88u;
            goto label_218f88;
        }
    }
    ctx->pc = 0x218F5Cu;
label_218f5c:
    // 0x218f5c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x218f5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_218f60:
    // 0x218f60: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x218f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_218f64:
    // 0x218f64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x218f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_218f68:
    // 0x218f68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x218f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_218f6c:
    // 0x218f6c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x218f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_218f70:
    // 0x218f70: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x218f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_218f74:
    // 0x218f74: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x218f74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_218f78:
    // 0x218f78: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x218f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_218f7c:
    // 0x218f7c: 0x40f809  jalr        $v0
label_218f80:
    if (ctx->pc == 0x218F80u) {
        ctx->pc = 0x218F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F7Cu;
        // 0x218f80: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218F84u;
        goto label_218f84;
    }
    ctx->pc = 0x218F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x218F84u);
        ctx->pc = 0x218F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F7Cu;
        // 0x218f80: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218F7Cu, 0x218F84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x218F84u;
label_218f84:
    // 0x218f84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x218f84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_218f88:
    // 0x218f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_218f8c:
    // 0x218f8c: 0x3e00008  jr          $ra
label_218f90:
    if (ctx->pc == 0x218F90u) {
        ctx->pc = 0x218F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F8Cu;
        // 0x218f90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218F94u;
        goto label_218f94;
    }
    ctx->pc = 0x218F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F8Cu;
        // 0x218f90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218F94u;
label_218f94:
    // 0x218f94: 0x0  nop
    ctx->pc = 0x218f94u;
    // NOP
    ctx->pc = 0x218f98u;
}
