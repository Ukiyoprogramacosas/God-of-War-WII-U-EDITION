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

// Function: func_00230D68
// Address: 0x230d68 - 0x230e50
void func_00230D68_0x230d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00230D68_0x230d68");
#endif

    switch (ctx->pc) {
        case 0x230d68u: goto label_230d68;
        case 0x230d6cu: goto label_230d6c;
        case 0x230d70u: goto label_230d70;
        case 0x230d74u: goto label_230d74;
        case 0x230d78u: goto label_230d78;
        case 0x230d7cu: goto label_230d7c;
        case 0x230d80u: goto label_230d80;
        case 0x230d84u: goto label_230d84;
        case 0x230d88u: goto label_230d88;
        case 0x230d8cu: goto label_230d8c;
        case 0x230d90u: goto label_230d90;
        case 0x230d94u: goto label_230d94;
        case 0x230d98u: goto label_230d98;
        case 0x230d9cu: goto label_230d9c;
        case 0x230da0u: goto label_230da0;
        case 0x230da4u: goto label_230da4;
        case 0x230da8u: goto label_230da8;
        case 0x230dacu: goto label_230dac;
        case 0x230db0u: goto label_230db0;
        case 0x230db4u: goto label_230db4;
        case 0x230db8u: goto label_230db8;
        case 0x230dbcu: goto label_230dbc;
        case 0x230dc0u: goto label_230dc0;
        case 0x230dc4u: goto label_230dc4;
        case 0x230dc8u: goto label_230dc8;
        case 0x230dccu: goto label_230dcc;
        case 0x230dd0u: goto label_230dd0;
        case 0x230dd4u: goto label_230dd4;
        case 0x230dd8u: goto label_230dd8;
        case 0x230ddcu: goto label_230ddc;
        case 0x230de0u: goto label_230de0;
        case 0x230de4u: goto label_230de4;
        case 0x230de8u: goto label_230de8;
        case 0x230decu: goto label_230dec;
        case 0x230df0u: goto label_230df0;
        case 0x230df4u: goto label_230df4;
        case 0x230df8u: goto label_230df8;
        case 0x230dfcu: goto label_230dfc;
        case 0x230e00u: goto label_230e00;
        case 0x230e04u: goto label_230e04;
        case 0x230e08u: goto label_230e08;
        case 0x230e0cu: goto label_230e0c;
        case 0x230e10u: goto label_230e10;
        case 0x230e14u: goto label_230e14;
        case 0x230e18u: goto label_230e18;
        case 0x230e1cu: goto label_230e1c;
        case 0x230e20u: goto label_230e20;
        case 0x230e24u: goto label_230e24;
        case 0x230e28u: goto label_230e28;
        case 0x230e2cu: goto label_230e2c;
        case 0x230e30u: goto label_230e30;
        case 0x230e34u: goto label_230e34;
        case 0x230e38u: goto label_230e38;
        case 0x230e3cu: goto label_230e3c;
        case 0x230e40u: goto label_230e40;
        case 0x230e44u: goto label_230e44;
        case 0x230e48u: goto label_230e48;
        case 0x230e4cu: goto label_230e4c;
        default: break;
    }

    ctx->pc = 0x230d68u;

label_230d68:
    // 0x230d68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x230d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_230d6c:
    // 0x230d6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x230d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_230d70:
    // 0x230d70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_230d74:
    // 0x230d74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x230d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_230d78:
    // 0x230d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_230d7c:
    // 0x230d7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x230d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_230d80:
    // 0x230d80: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x230d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_230d84:
    // 0x230d84: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x230d84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_230d88:
    // 0x230d88: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x230d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_230d8c:
    // 0x230d8c: 0x40f809  jalr        $v0
label_230d90:
    if (ctx->pc == 0x230D90u) {
        ctx->pc = 0x230D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D8Cu;
        // 0x230d90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230D94u;
        goto label_230d94;
    }
    ctx->pc = 0x230D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230D94u);
        ctx->pc = 0x230D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D8Cu;
        // 0x230d90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D8Cu, 0x230D94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230D94u;
label_230d94:
    // 0x230d94: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_230d98:
    if (ctx->pc == 0x230D98u) {
        ctx->pc = 0x230D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D94u;
        // 0x230d98: 0x26220008  addiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230D9Cu;
        goto label_230d9c;
    }
    ctx->pc = 0x230D94u;
    {
        const bool branch_taken_0x230d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D94u;
        // 0x230d98: 0x26220008  addiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230d94) {
            ctx->pc = 0x230E38u;
            goto label_230e38;
        }
    }
    ctx->pc = 0x230D9Cu;
label_230d9c:
    // 0x230d9c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x230d9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_230da0:
    // 0x230da0: 0x51180b  movn        $v1, $v0, $s1
    ctx->pc = 0x230da0u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_230da4:
    // 0x230da4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x230da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_230da8:
    // 0x230da8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230dac:
    if (ctx->pc == 0x230DACu) {
        ctx->pc = 0x230DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DA8u;
        // 0x230dac: 0x26050024  addiu       $a1, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230DB0u;
        goto label_230db0;
    }
    ctx->pc = 0x230DA8u;
    {
        const bool branch_taken_0x230da8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DA8u;
        // 0x230dac: 0x26050024  addiu       $a1, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230da8) {
            ctx->pc = 0x230DC0u;
            goto label_230dc0;
        }
    }
    ctx->pc = 0x230DB0u;
label_230db0:
    // 0x230db0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x230db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_230db4:
    // 0x230db4: 0x10000004  b           . + 4 + (0x4 << 2)
label_230db8:
    if (ctx->pc == 0x230DB8u) {
        ctx->pc = 0x230DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DB4u;
        // 0x230db8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230DBCu;
        goto label_230dbc;
    }
    ctx->pc = 0x230DB4u;
    {
        const bool branch_taken_0x230db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DB4u;
        // 0x230db8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230db4) {
            ctx->pc = 0x230DC8u;
            goto label_230dc8;
        }
    }
    ctx->pc = 0x230DBCu;
label_230dbc:
    // 0x230dbc: 0x0  nop
    ctx->pc = 0x230dbcu;
    // NOP
label_230dc0:
    // 0x230dc0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x230dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_230dc4:
    // 0x230dc4: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x230dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_230dc8:
    // 0x230dc8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x230dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_230dcc:
    // 0x230dcc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_230dd0:
    if (ctx->pc == 0x230DD0u) {
        ctx->pc = 0x230DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DCCu;
        // 0x230dd0: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230DD4u;
        goto label_230dd4;
    }
    ctx->pc = 0x230DCCu;
    {
        const bool branch_taken_0x230dcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DCCu;
        // 0x230dd0: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230dcc) {
            ctx->pc = 0x230DDCu;
            goto label_230ddc;
        }
    }
    ctx->pc = 0x230DD4u;
label_230dd4:
    // 0x230dd4: 0x10000002  b           . + 4 + (0x2 << 2)
label_230dd8:
    if (ctx->pc == 0x230DD8u) {
        ctx->pc = 0x230DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DD4u;
        // 0x230dd8: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230DDCu;
        goto label_230ddc;
    }
    ctx->pc = 0x230DD4u;
    {
        const bool branch_taken_0x230dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DD4u;
        // 0x230dd8: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230dd4) {
            ctx->pc = 0x230DE0u;
            goto label_230de0;
        }
    }
    ctx->pc = 0x230DDCu;
label_230ddc:
    // 0x230ddc: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x230ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_230de0:
    // 0x230de0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x230de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_230de4:
    // 0x230de4: 0x96240004  lhu         $a0, 0x4($s1)
    ctx->pc = 0x230de4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_230de8:
    // 0x230de8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x230de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_230dec:
    // 0x230dec: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x230decu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_230df0:
    // 0x230df0: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x230df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_230df4:
    // 0x230df4: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x230df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_230df8:
    // 0x230df8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_230dfc:
    if (ctx->pc == 0x230DFCu) {
        ctx->pc = 0x230DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DF8u;
        // 0x230dfc: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E00u;
        goto label_230e00;
    }
    ctx->pc = 0x230DF8u;
    {
        const bool branch_taken_0x230df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DF8u;
        // 0x230dfc: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230df8) {
            ctx->pc = 0x230E28u;
            goto label_230e28;
        }
    }
    ctx->pc = 0x230E00u;
label_230e00:
    // 0x230e00: 0x3082fffa  andi        $v0, $a0, 0xFFFA
    ctx->pc = 0x230e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65530);
label_230e04:
    // 0x230e04: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x230e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_230e08:
    // 0x230e08: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x230e08u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
label_230e0c:
    // 0x230e0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x230e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_230e10:
    // 0x230e10: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x230e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_230e14:
    // 0x230e14: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x230e14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_230e18:
    // 0x230e18: 0x40f809  jalr        $v0
label_230e1c:
    if (ctx->pc == 0x230E1Cu) {
        ctx->pc = 0x230E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E18u;
        // 0x230e1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E20u;
        goto label_230e20;
    }
    ctx->pc = 0x230E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230E20u);
        ctx->pc = 0x230E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E18u;
        // 0x230e1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230E18u, 0x230E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230E20u;
label_230e20:
    // 0x230e20: 0x10000006  b           . + 4 + (0x6 << 2)
label_230e24:
    if (ctx->pc == 0x230E24u) {
        ctx->pc = 0x230E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E20u;
        // 0x230e24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E28u;
        goto label_230e28;
    }
    ctx->pc = 0x230E20u;
    {
        const bool branch_taken_0x230e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E20u;
        // 0x230e24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e20) {
            ctx->pc = 0x230E3Cu;
            goto label_230e3c;
        }
    }
    ctx->pc = 0x230E28u;
label_230e28:
    // 0x230e28: 0x3082fffa  andi        $v0, $a0, 0xFFFA
    ctx->pc = 0x230e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65530);
label_230e2c:
    // 0x230e2c: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x230e2cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
label_230e30:
    // 0x230e30: 0x10000002  b           . + 4 + (0x2 << 2)
label_230e34:
    if (ctx->pc == 0x230E34u) {
        ctx->pc = 0x230E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E30u;
        // 0x230e34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E38u;
        goto label_230e38;
    }
    ctx->pc = 0x230E30u;
    {
        const bool branch_taken_0x230e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E30u;
        // 0x230e34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e30) {
            ctx->pc = 0x230E3Cu;
            goto label_230e3c;
        }
    }
    ctx->pc = 0x230E38u;
label_230e38:
    // 0x230e38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x230e38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_230e3c:
    // 0x230e3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x230e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_230e40:
    // 0x230e40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_230e44:
    // 0x230e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_230e48:
    // 0x230e48: 0x3e00008  jr          $ra
label_230e4c:
    if (ctx->pc == 0x230E4Cu) {
        ctx->pc = 0x230E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E48u;
        // 0x230e4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E50u;
        goto label_fallthrough_0x230e48;
    }
    ctx->pc = 0x230E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E48u;
        // 0x230e4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x230e48:
    ctx->pc = 0x230E50u;
}
