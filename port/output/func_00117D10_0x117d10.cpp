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

// Function: func_00117D10
// Address: 0x117d10 - 0x117e60
void func_00117D10_0x117d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00117D10_0x117d10");
#endif

    switch (ctx->pc) {
        case 0x117d10u: goto label_117d10;
        case 0x117d14u: goto label_117d14;
        case 0x117d18u: goto label_117d18;
        case 0x117d1cu: goto label_117d1c;
        case 0x117d20u: goto label_117d20;
        case 0x117d24u: goto label_117d24;
        case 0x117d28u: goto label_117d28;
        case 0x117d2cu: goto label_117d2c;
        case 0x117d30u: goto label_117d30;
        case 0x117d34u: goto label_117d34;
        case 0x117d38u: goto label_117d38;
        case 0x117d3cu: goto label_117d3c;
        case 0x117d40u: goto label_117d40;
        case 0x117d44u: goto label_117d44;
        case 0x117d48u: goto label_117d48;
        case 0x117d4cu: goto label_117d4c;
        case 0x117d50u: goto label_117d50;
        case 0x117d54u: goto label_117d54;
        case 0x117d58u: goto label_117d58;
        case 0x117d5cu: goto label_117d5c;
        case 0x117d60u: goto label_117d60;
        case 0x117d64u: goto label_117d64;
        case 0x117d68u: goto label_117d68;
        case 0x117d6cu: goto label_117d6c;
        case 0x117d70u: goto label_117d70;
        case 0x117d74u: goto label_117d74;
        case 0x117d78u: goto label_117d78;
        case 0x117d7cu: goto label_117d7c;
        case 0x117d80u: goto label_117d80;
        case 0x117d84u: goto label_117d84;
        case 0x117d88u: goto label_117d88;
        case 0x117d8cu: goto label_117d8c;
        case 0x117d90u: goto label_117d90;
        case 0x117d94u: goto label_117d94;
        case 0x117d98u: goto label_117d98;
        case 0x117d9cu: goto label_117d9c;
        case 0x117da0u: goto label_117da0;
        case 0x117da4u: goto label_117da4;
        case 0x117da8u: goto label_117da8;
        case 0x117dacu: goto label_117dac;
        case 0x117db0u: goto label_117db0;
        case 0x117db4u: goto label_117db4;
        case 0x117db8u: goto label_117db8;
        case 0x117dbcu: goto label_117dbc;
        case 0x117dc0u: goto label_117dc0;
        case 0x117dc4u: goto label_117dc4;
        case 0x117dc8u: goto label_117dc8;
        case 0x117dccu: goto label_117dcc;
        case 0x117dd0u: goto label_117dd0;
        case 0x117dd4u: goto label_117dd4;
        case 0x117dd8u: goto label_117dd8;
        case 0x117ddcu: goto label_117ddc;
        case 0x117de0u: goto label_117de0;
        case 0x117de4u: goto label_117de4;
        case 0x117de8u: goto label_117de8;
        case 0x117decu: goto label_117dec;
        case 0x117df0u: goto label_117df0;
        case 0x117df4u: goto label_117df4;
        case 0x117df8u: goto label_117df8;
        case 0x117dfcu: goto label_117dfc;
        case 0x117e00u: goto label_117e00;
        case 0x117e04u: goto label_117e04;
        case 0x117e08u: goto label_117e08;
        case 0x117e0cu: goto label_117e0c;
        case 0x117e10u: goto label_117e10;
        case 0x117e14u: goto label_117e14;
        case 0x117e18u: goto label_117e18;
        case 0x117e1cu: goto label_117e1c;
        case 0x117e20u: goto label_117e20;
        case 0x117e24u: goto label_117e24;
        case 0x117e28u: goto label_117e28;
        case 0x117e2cu: goto label_117e2c;
        case 0x117e30u: goto label_117e30;
        case 0x117e34u: goto label_117e34;
        case 0x117e38u: goto label_117e38;
        case 0x117e3cu: goto label_117e3c;
        case 0x117e40u: goto label_117e40;
        case 0x117e44u: goto label_117e44;
        case 0x117e48u: goto label_117e48;
        case 0x117e4cu: goto label_117e4c;
        case 0x117e50u: goto label_117e50;
        case 0x117e54u: goto label_117e54;
        case 0x117e58u: goto label_117e58;
        case 0x117e5cu: goto label_117e5c;
        default: break;
    }

    ctx->pc = 0x117d10u;

label_117d10:
    // 0x117d10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x117d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_117d14:
    // 0x117d14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x117d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_117d18:
    // 0x117d18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x117d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_117d1c:
    // 0x117d1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_117d20:
    // 0x117d20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x117d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_117d24:
    // 0x117d24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x117d24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_117d28:
    // 0x117d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x117d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_117d2c:
    // 0x117d2c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x117d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_117d30:
    // 0x117d30: 0x8c46e854  lw          $a2, -0x17AC($v0)
    ctx->pc = 0x117d30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961236)));
label_117d34:
    // 0x117d34: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x117d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_117d38:
    // 0x117d38: 0x8cc30020  lw          $v1, 0x20($a2)
    ctx->pc = 0x117d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_117d3c:
    // 0x117d3c: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x117d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_117d40:
    // 0x117d40: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x117d40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_117d44:
    // 0x117d44: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x117d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_117d48:
    // 0x117d48: 0x40f809  jalr        $v0
label_117d4c:
    if (ctx->pc == 0x117D4Cu) {
        ctx->pc = 0x117D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D48u;
        // 0x117d4c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117D50u;
        goto label_117d50;
    }
    ctx->pc = 0x117D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x117D50u);
        ctx->pc = 0x117D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D48u;
        // 0x117d4c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117D48u, 0x117D50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x117D50u;
label_117d50:
    // 0x117d50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x117d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_117d54:
    // 0x117d54: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x117d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_117d58:
    // 0x117d58: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x117d58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_117d5c:
    // 0x117d5c: 0x8e220114  lw          $v0, 0x114($s1)
    ctx->pc = 0x117d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
label_117d60:
    // 0x117d60: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_117d64:
    if (ctx->pc == 0x117D64u) {
        ctx->pc = 0x117D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D60u;
        // 0x117d64: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117D68u;
        goto label_117d68;
    }
    ctx->pc = 0x117D60u;
    {
        const bool branch_taken_0x117d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D60u;
        // 0x117d64: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117d60) {
            ctx->pc = 0x117D78u;
            goto label_117d78;
        }
    }
    ctx->pc = 0x117D68u;
label_117d68:
    // 0x117d68: 0xc046044  jal         func_118110
label_117d6c:
    if (ctx->pc == 0x117D6Cu) {
        ctx->pc = 0x117D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D68u;
        // 0x117d6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117D70u;
        goto label_117d70;
    }
    ctx->pc = 0x117D68u;
    SET_GPR_U32(ctx, 31, 0x117D70u);
    ctx->pc = 0x117D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117D68u;
    // 0x117d6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x117D68u, 0x117D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D70u;
label_117d70:
    // 0x117d70: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x117d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_117d74:
    // 0x117d74: 0x0  nop
    ctx->pc = 0x117d74u;
    // NOP
label_117d78:
    // 0x117d78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x117d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_117d7c:
    // 0x117d7c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x117d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_117d80:
    // 0x117d80: 0xc04f6c6  jal         func_13DB18
label_117d84:
    if (ctx->pc == 0x117D84u) {
        ctx->pc = 0x117D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D80u;
        // 0x117d84: 0x8c440084  lw          $a0, 0x84($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117D88u;
        goto label_117d88;
    }
    ctx->pc = 0x117D80u;
    SET_GPR_U32(ctx, 31, 0x117D88u);
    ctx->pc = 0x117D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117D80u;
    // 0x117d84: 0x8c440084  lw          $a0, 0x84($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x117D80u, 0x117D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D88u;
label_117d88:
    // 0x117d88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x117d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_117d8c:
    // 0x117d8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x117d8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_117d90:
    // 0x117d90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x117d90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_117d94:
    // 0x117d94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x117d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_117d98:
    // 0x117d98: 0x3e00008  jr          $ra
label_117d9c:
    if (ctx->pc == 0x117D9Cu) {
        ctx->pc = 0x117D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D98u;
        // 0x117d9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117DA0u;
        goto label_117da0;
    }
    ctx->pc = 0x117D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D98u;
        // 0x117d9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117DA0u;
label_117da0:
    // 0x117da0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x117da0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_117da4:
    // 0x117da4: 0x0  nop
    ctx->pc = 0x117da4u;
    // NOP
label_117da8:
    // 0x117da8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x117da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_117dac:
    // 0x117dac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x117dacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_117db0:
    // 0x117db0: 0x8c464638  lw          $a2, 0x4638($v0)
    ctx->pc = 0x117db0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17976)));
label_117db4:
    // 0x117db4: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x117db4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
label_117db8:
    // 0x117db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x117db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_117dbc:
    // 0x117dbc: 0x24080400  addiu       $t0, $zero, 0x400
    ctx->pc = 0x117dbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_117dc0:
    // 0x117dc0: 0xac8000d8  sw          $zero, 0xD8($a0)
    ctx->pc = 0x117dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 216), GPR_U32(ctx, 0));
label_117dc4:
    // 0x117dc4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x117dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_117dc8:
    // 0x117dc8: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x117dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
label_117dcc:
    // 0x117dcc: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x117dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_117dd0:
    // 0x117dd0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x117dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_117dd4:
    // 0x117dd4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x117dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_117dd8:
    // 0x117dd8: 0x3463d410  ori         $v1, $v1, 0xD410
    ctx->pc = 0x117dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54288);
label_117ddc:
    // 0x117ddc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x117ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_117de0:
    // 0x117de0: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x117de0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_117de4:
    // 0x117de4: 0x3442d480  ori         $v0, $v0, 0xD480
    ctx->pc = 0x117de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54400);
label_117de8:
    // 0x117de8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x117de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_117dec:
    // 0x117dec: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x117decu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_117df0:
    // 0x117df0: 0x3463d420  ori         $v1, $v1, 0xD420
    ctx->pc = 0x117df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54304);
label_117df4:
    // 0x117df4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x117df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_117df8:
    // 0x117df8: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x117df8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
label_117dfc:
    // 0x117dfc: 0x3442d400  ori         $v0, $v0, 0xD400
    ctx->pc = 0x117dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
label_117e00:
    // 0x117e00: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x117e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_117e04:
    // 0x117e04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x117e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_117e08:
    // 0x117e08: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x117e08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_117e0c:
    // 0x117e0c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x117e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_117e10:
    // 0x117e10: 0xac45c300  sw          $a1, -0x3D00($v0)
    ctx->pc = 0x117e10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951680), GPR_U32(ctx, 5));
label_117e14:
    // 0x117e14: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x117e14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_117e18:
    // 0x117e18: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x117e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_117e1c:
    // 0x117e1c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x117e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_117e20:
    // 0x117e20: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x117e20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_117e24:
    // 0x117e24: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x117e24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_117e28:
    // 0x117e28: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x117e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_117e2c:
    // 0x117e2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x117e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_117e30:
    // 0x117e30: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x117e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_117e34:
    // 0x117e34: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x117e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_117e38:
    // 0x117e38: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x117e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_117e3c:
    // 0x117e3c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x117e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_117e40:
    // 0x117e40: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x117e40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_117e44:
    // 0x117e44: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x117e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_117e48:
    // 0x117e48: 0x40f809  jalr        $v0
label_117e4c:
    if (ctx->pc == 0x117E4Cu) {
        ctx->pc = 0x117E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E48u;
        // 0x117e4c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117E50u;
        goto label_117e50;
    }
    ctx->pc = 0x117E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x117E50u);
        ctx->pc = 0x117E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E48u;
        // 0x117e4c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117E48u, 0x117E50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x117E50u;
label_117e50:
    // 0x117e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x117e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_117e54:
    // 0x117e54: 0x3e00008  jr          $ra
label_117e58:
    if (ctx->pc == 0x117E58u) {
        ctx->pc = 0x117E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E54u;
        // 0x117e58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117E5Cu;
        goto label_117e5c;
    }
    ctx->pc = 0x117E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E54u;
        // 0x117e58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117E5Cu;
label_117e5c:
    // 0x117e5c: 0x0  nop
    ctx->pc = 0x117e5cu;
    // NOP
    ctx->pc = 0x117e60u;
}
