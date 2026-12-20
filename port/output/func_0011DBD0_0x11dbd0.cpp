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

// Function: func_0011DBD0
// Address: 0x11dbd0 - 0x11dde8
void func_0011DBD0_0x11dbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011DBD0_0x11dbd0");
#endif

    switch (ctx->pc) {
        case 0x11dbd0u: goto label_11dbd0;
        case 0x11dbd4u: goto label_11dbd4;
        case 0x11dbd8u: goto label_11dbd8;
        case 0x11dbdcu: goto label_11dbdc;
        case 0x11dbe0u: goto label_11dbe0;
        case 0x11dbe4u: goto label_11dbe4;
        case 0x11dbe8u: goto label_11dbe8;
        case 0x11dbecu: goto label_11dbec;
        case 0x11dbf0u: goto label_11dbf0;
        case 0x11dbf4u: goto label_11dbf4;
        case 0x11dbf8u: goto label_11dbf8;
        case 0x11dbfcu: goto label_11dbfc;
        case 0x11dc00u: goto label_11dc00;
        case 0x11dc04u: goto label_11dc04;
        case 0x11dc08u: goto label_11dc08;
        case 0x11dc0cu: goto label_11dc0c;
        case 0x11dc10u: goto label_11dc10;
        case 0x11dc14u: goto label_11dc14;
        case 0x11dc18u: goto label_11dc18;
        case 0x11dc1cu: goto label_11dc1c;
        case 0x11dc20u: goto label_11dc20;
        case 0x11dc24u: goto label_11dc24;
        case 0x11dc28u: goto label_11dc28;
        case 0x11dc2cu: goto label_11dc2c;
        case 0x11dc30u: goto label_11dc30;
        case 0x11dc34u: goto label_11dc34;
        case 0x11dc38u: goto label_11dc38;
        case 0x11dc3cu: goto label_11dc3c;
        case 0x11dc40u: goto label_11dc40;
        case 0x11dc44u: goto label_11dc44;
        case 0x11dc48u: goto label_11dc48;
        case 0x11dc4cu: goto label_11dc4c;
        case 0x11dc50u: goto label_11dc50;
        case 0x11dc54u: goto label_11dc54;
        case 0x11dc58u: goto label_11dc58;
        case 0x11dc5cu: goto label_11dc5c;
        case 0x11dc60u: goto label_11dc60;
        case 0x11dc64u: goto label_11dc64;
        case 0x11dc68u: goto label_11dc68;
        case 0x11dc6cu: goto label_11dc6c;
        case 0x11dc70u: goto label_11dc70;
        case 0x11dc74u: goto label_11dc74;
        case 0x11dc78u: goto label_11dc78;
        case 0x11dc7cu: goto label_11dc7c;
        case 0x11dc80u: goto label_11dc80;
        case 0x11dc84u: goto label_11dc84;
        case 0x11dc88u: goto label_11dc88;
        case 0x11dc8cu: goto label_11dc8c;
        case 0x11dc90u: goto label_11dc90;
        case 0x11dc94u: goto label_11dc94;
        case 0x11dc98u: goto label_11dc98;
        case 0x11dc9cu: goto label_11dc9c;
        case 0x11dca0u: goto label_11dca0;
        case 0x11dca4u: goto label_11dca4;
        case 0x11dca8u: goto label_11dca8;
        case 0x11dcacu: goto label_11dcac;
        case 0x11dcb0u: goto label_11dcb0;
        case 0x11dcb4u: goto label_11dcb4;
        case 0x11dcb8u: goto label_11dcb8;
        case 0x11dcbcu: goto label_11dcbc;
        case 0x11dcc0u: goto label_11dcc0;
        case 0x11dcc4u: goto label_11dcc4;
        case 0x11dcc8u: goto label_11dcc8;
        case 0x11dcccu: goto label_11dccc;
        case 0x11dcd0u: goto label_11dcd0;
        case 0x11dcd4u: goto label_11dcd4;
        case 0x11dcd8u: goto label_11dcd8;
        case 0x11dcdcu: goto label_11dcdc;
        case 0x11dce0u: goto label_11dce0;
        case 0x11dce4u: goto label_11dce4;
        case 0x11dce8u: goto label_11dce8;
        case 0x11dcecu: goto label_11dcec;
        case 0x11dcf0u: goto label_11dcf0;
        case 0x11dcf4u: goto label_11dcf4;
        case 0x11dcf8u: goto label_11dcf8;
        case 0x11dcfcu: goto label_11dcfc;
        case 0x11dd00u: goto label_11dd00;
        case 0x11dd04u: goto label_11dd04;
        case 0x11dd08u: goto label_11dd08;
        case 0x11dd0cu: goto label_11dd0c;
        case 0x11dd10u: goto label_11dd10;
        case 0x11dd14u: goto label_11dd14;
        case 0x11dd18u: goto label_11dd18;
        case 0x11dd1cu: goto label_11dd1c;
        case 0x11dd20u: goto label_11dd20;
        case 0x11dd24u: goto label_11dd24;
        case 0x11dd28u: goto label_11dd28;
        case 0x11dd2cu: goto label_11dd2c;
        case 0x11dd30u: goto label_11dd30;
        case 0x11dd34u: goto label_11dd34;
        case 0x11dd38u: goto label_11dd38;
        case 0x11dd3cu: goto label_11dd3c;
        case 0x11dd40u: goto label_11dd40;
        case 0x11dd44u: goto label_11dd44;
        case 0x11dd48u: goto label_11dd48;
        case 0x11dd4cu: goto label_11dd4c;
        case 0x11dd50u: goto label_11dd50;
        case 0x11dd54u: goto label_11dd54;
        case 0x11dd58u: goto label_11dd58;
        case 0x11dd5cu: goto label_11dd5c;
        case 0x11dd60u: goto label_11dd60;
        case 0x11dd64u: goto label_11dd64;
        case 0x11dd68u: goto label_11dd68;
        case 0x11dd6cu: goto label_11dd6c;
        case 0x11dd70u: goto label_11dd70;
        case 0x11dd74u: goto label_11dd74;
        case 0x11dd78u: goto label_11dd78;
        case 0x11dd7cu: goto label_11dd7c;
        case 0x11dd80u: goto label_11dd80;
        case 0x11dd84u: goto label_11dd84;
        case 0x11dd88u: goto label_11dd88;
        case 0x11dd8cu: goto label_11dd8c;
        case 0x11dd90u: goto label_11dd90;
        case 0x11dd94u: goto label_11dd94;
        case 0x11dd98u: goto label_11dd98;
        case 0x11dd9cu: goto label_11dd9c;
        case 0x11dda0u: goto label_11dda0;
        case 0x11dda4u: goto label_11dda4;
        case 0x11dda8u: goto label_11dda8;
        case 0x11ddacu: goto label_11ddac;
        case 0x11ddb0u: goto label_11ddb0;
        case 0x11ddb4u: goto label_11ddb4;
        case 0x11ddb8u: goto label_11ddb8;
        case 0x11ddbcu: goto label_11ddbc;
        case 0x11ddc0u: goto label_11ddc0;
        case 0x11ddc4u: goto label_11ddc4;
        case 0x11ddc8u: goto label_11ddc8;
        case 0x11ddccu: goto label_11ddcc;
        case 0x11ddd0u: goto label_11ddd0;
        case 0x11ddd4u: goto label_11ddd4;
        case 0x11ddd8u: goto label_11ddd8;
        case 0x11dddcu: goto label_11dddc;
        case 0x11dde0u: goto label_11dde0;
        case 0x11dde4u: goto label_11dde4;
        default: break;
    }

    ctx->pc = 0x11dbd0u;

label_11dbd0:
    // 0x11dbd0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x11dbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_11dbd4:
    // 0x11dbd4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11dbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_11dbd8:
    // 0x11dbd8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x11dbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_11dbdc:
    // 0x11dbdc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x11dbdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11dbe0:
    // 0x11dbe0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x11dbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_11dbe4:
    // 0x11dbe4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x11dbe4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11dbe8:
    // 0x11dbe8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x11dbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_11dbec:
    // 0x11dbec: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x11dbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_11dbf0:
    // 0x11dbf0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x11dbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_11dbf4:
    // 0x11dbf4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x11dbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_11dbf8:
    // 0x11dbf8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x11dbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_11dbfc:
    // 0x11dbfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11dbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11dc00:
    // 0x11dc00: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11dc04:
    // 0x11dc04: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x11dc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_11dc08:
    // 0x11dc08: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11dc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11dc0c:
    // 0x11dc0c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x11dc0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_11dc10:
    // 0x11dc10: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x11dc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_11dc14:
    // 0x11dc14: 0x40f809  jalr        $v0
label_11dc18:
    if (ctx->pc == 0x11DC18u) {
        ctx->pc = 0x11DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC14u;
        // 0x11dc18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DC1Cu;
        goto label_11dc1c;
    }
    ctx->pc = 0x11DC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11DC1Cu);
        ctx->pc = 0x11DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC14u;
        // 0x11dc18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DC14u, 0x11DC1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11DC1Cu;
label_11dc1c:
    // 0x11dc1c: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x11dc1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_11dc20:
    // 0x11dc20: 0x1240005b  beqz        $s2, . + 4 + (0x5B << 2)
label_11dc24:
    if (ctx->pc == 0x11DC24u) {
        ctx->pc = 0x11DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC20u;
        // 0x11dc24: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DC28u;
        goto label_11dc28;
    }
    ctx->pc = 0x11DC20u;
    {
        const bool branch_taken_0x11dc20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC20u;
        // 0x11dc24: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc20) {
            ctx->pc = 0x11DD90u;
            goto label_11dd90;
        }
    }
    ctx->pc = 0x11DC28u;
label_11dc28:
    // 0x11dc28: 0x2642fff8  addiu       $v0, $s2, -0x8
    ctx->pc = 0x11dc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
label_11dc2c:
    // 0x11dc2c: 0x0  nop
    ctx->pc = 0x11dc2cu;
    // NOP
label_11dc30:
    // 0x11dc30: 0x8e560000  lw          $s6, 0x0($s2)
    ctx->pc = 0x11dc30u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_11dc34:
    // 0x11dc34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11dc34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11dc38:
    // 0x11dc38: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x11dc38u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_11dc3c:
    // 0x11dc3c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x11dc3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_11dc40:
    // 0x11dc40: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x11dc40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_11dc44:
    // 0x11dc44: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
label_11dc48:
    if (ctx->pc == 0x11DC48u) {
        ctx->pc = 0x11DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC44u;
        // 0x11dc48: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DC4Cu;
        goto label_11dc4c;
    }
    ctx->pc = 0x11DC44u;
    {
        const bool branch_taken_0x11dc44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC44u;
        // 0x11dc48: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc44) {
            ctx->pc = 0x11DD88u;
            goto label_11dd88;
        }
    }
    ctx->pc = 0x11DC4Cu;
label_11dc4c:
    // 0x11dc4c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x11dc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_11dc50:
    // 0x11dc50: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_11dc54:
    if (ctx->pc == 0x11DC54u) {
        ctx->pc = 0x11DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC50u;
        // 0x11dc54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DC58u;
        goto label_11dc58;
    }
    ctx->pc = 0x11DC50u;
    {
        const bool branch_taken_0x11dc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC50u;
        // 0x11dc54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc50) {
            ctx->pc = 0x11DC78u;
            goto label_11dc78;
        }
    }
    ctx->pc = 0x11DC58u;
label_11dc58:
    // 0x11dc58: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x11dc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_11dc5c:
    // 0x11dc5c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x11dc5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_11dc60:
    // 0x11dc60: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x11dc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_11dc64:
    // 0x11dc64: 0x40f809  jalr        $v0
label_11dc68:
    if (ctx->pc == 0x11DC68u) {
        ctx->pc = 0x11DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC64u;
        // 0x11dc68: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DC6Cu;
        goto label_11dc6c;
    }
    ctx->pc = 0x11DC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11DC6Cu);
        ctx->pc = 0x11DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC64u;
        // 0x11dc68: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DC64u, 0x11DC6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11DC6Cu;
label_11dc6c:
    // 0x11dc6c: 0x10000046  b           . + 4 + (0x46 << 2)
label_11dc70:
    if (ctx->pc == 0x11DC70u) {
        ctx->pc = 0x11DC74u;
        goto label_11dc74;
    }
    ctx->pc = 0x11DC6Cu;
    {
        const bool branch_taken_0x11dc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dc6c) {
            ctx->pc = 0x11DD88u;
            goto label_11dd88;
        }
    }
    ctx->pc = 0x11DC74u;
label_11dc74:
    // 0x11dc74: 0x0  nop
    ctx->pc = 0x11dc74u;
    // NOP
label_11dc78:
    // 0x11dc78: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x11dc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_11dc7c:
    // 0x11dc7c: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_11dc80:
    if (ctx->pc == 0x11DC80u) {
        ctx->pc = 0x11DC84u;
        goto label_11dc84;
    }
    ctx->pc = 0x11DC7Cu;
    {
        const bool branch_taken_0x11dc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dc7c) {
            ctx->pc = 0x11DD88u;
            goto label_11dd88;
        }
    }
    ctx->pc = 0x11DC84u;
label_11dc84:
    // 0x11dc84: 0x8e110044  lw          $s1, 0x44($s0)
    ctx->pc = 0x11dc84u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_11dc88:
    // 0x11dc88: 0x12710017  beq         $s3, $s1, . + 4 + (0x17 << 2)
label_11dc8c:
    if (ctx->pc == 0x11DC8Cu) {
        ctx->pc = 0x11DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC88u;
        // 0x11dc8c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DC90u;
        goto label_11dc90;
    }
    ctx->pc = 0x11DC88u;
    {
        const bool branch_taken_0x11dc88 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x11DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC88u;
        // 0x11dc8c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc88) {
            ctx->pc = 0x11DCE8u;
            goto label_11dce8;
        }
    }
    ctx->pc = 0x11DC90u;
label_11dc90:
    // 0x11dc90: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_11dc94:
    if (ctx->pc == 0x11DC94u) {
        ctx->pc = 0x11DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC90u;
        // 0x11dc94: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DC98u;
        goto label_11dc98;
    }
    ctx->pc = 0x11DC90u;
    {
        const bool branch_taken_0x11dc90 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC90u;
        // 0x11dc94: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc90) {
            ctx->pc = 0x11DCB0u;
            goto label_11dcb0;
        }
    }
    ctx->pc = 0x11DC98u;
label_11dc98:
    // 0x11dc98: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x11dc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_11dc9c:
    // 0x11dc9c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11dc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11dca0:
    // 0x11dca0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x11dca0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_11dca4:
    // 0x11dca4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x11dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_11dca8:
    // 0x11dca8: 0x40f809  jalr        $v0
label_11dcac:
    if (ctx->pc == 0x11DCACu) {
        ctx->pc = 0x11DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DCA8u;
        // 0x11dcac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DCB0u;
        goto label_11dcb0;
    }
    ctx->pc = 0x11DCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11DCB0u);
        ctx->pc = 0x11DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DCA8u;
        // 0x11dcac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DCA8u, 0x11DCB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11DCB0u;
label_11dcb0:
    // 0x11dcb0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x11dcb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11dcb4:
    // 0x11dcb4: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x11dcb4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_11dcb8:
    // 0x11dcb8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11dcbc:
    // 0x11dcbc: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x11dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_11dcc0:
    // 0x11dcc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11dcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11dcc4:
    // 0x11dcc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11dcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_11dcc8:
    // 0x11dcc8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11dcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11dccc:
    // 0x11dccc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11dcccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11dcd0:
    // 0x11dcd0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x11dcd0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11dcd4:
    // 0x11dcd4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11dcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11dcd8:
    // 0x11dcd8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x11dcd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_11dcdc:
    // 0x11dcdc: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x11dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_11dce0:
    // 0x11dce0: 0x40f809  jalr        $v0
label_11dce4:
    if (ctx->pc == 0x11DCE4u) {
        ctx->pc = 0x11DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DCE0u;
        // 0x11dce4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DCE8u;
        goto label_11dce8;
    }
    ctx->pc = 0x11DCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11DCE8u);
        ctx->pc = 0x11DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DCE0u;
        // 0x11dce4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DCE0u, 0x11DCE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11DCE8u;
label_11dce8:
    // 0x11dce8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x11dce8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_11dcec:
    // 0x11dcec: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x11dcecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_11dcf0:
    // 0x11dcf0: 0x2471e848  addiu       $s1, $v1, -0x17B8
    ctx->pc = 0x11dcf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_11dcf4:
    // 0x11dcf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11dcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11dcf8:
    // 0x11dcf8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11dcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_11dcfc:
    // 0x11dcfc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11dcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11dd00:
    // 0x11dd00: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11dd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11dd04:
    // 0x11dd04: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x11dd04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_11dd08:
    // 0x11dd08: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x11dd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_11dd0c:
    // 0x11dd0c: 0x40f809  jalr        $v0
label_11dd10:
    if (ctx->pc == 0x11DD10u) {
        ctx->pc = 0x11DD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD0Cu;
        // 0x11dd10: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DD14u;
        goto label_11dd14;
    }
    ctx->pc = 0x11DD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11DD14u);
        ctx->pc = 0x11DD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD0Cu;
        // 0x11dd10: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DD0Cu, 0x11DD14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11DD14u;
label_11dd14:
    // 0x11dd14: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
label_11dd18:
    if (ctx->pc == 0x11DD18u) {
        ctx->pc = 0x11DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD14u;
        // 0x11dd18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DD1Cu;
        goto label_11dd1c;
    }
    ctx->pc = 0x11DD14u;
    {
        const bool branch_taken_0x11dd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x11DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD14u;
        // 0x11dd18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dd14) {
            ctx->pc = 0x11DD48u;
            goto label_11dd48;
        }
    }
    ctx->pc = 0x11DD1Cu;
label_11dd1c:
    // 0x11dd1c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x11dd1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_11dd20:
    // 0x11dd20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11dd20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11dd24:
    // 0x11dd24: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11dd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_11dd28:
    // 0x11dd28: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11dd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11dd2c:
    // 0x11dd2c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x11dd2cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11dd30:
    // 0x11dd30: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11dd34:
    // 0x11dd34: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x11dd34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_11dd38:
    // 0x11dd38: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x11dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_11dd3c:
    // 0x11dd3c: 0x40f809  jalr        $v0
label_11dd40:
    if (ctx->pc == 0x11DD40u) {
        ctx->pc = 0x11DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD3Cu;
        // 0x11dd40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DD44u;
        goto label_11dd44;
    }
    ctx->pc = 0x11DD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11DD44u);
        ctx->pc = 0x11DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD3Cu;
        // 0x11dd40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DD3Cu, 0x11DD44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11DD44u;
label_11dd44:
    // 0x11dd44: 0x0  nop
    ctx->pc = 0x11dd44u;
    // NOP
label_11dd48:
    // 0x11dd48: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x11dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_11dd4c:
    // 0x11dd4c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x11dd4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_11dd50:
    // 0x11dd50: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x11dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_11dd54:
    // 0x11dd54: 0x40f809  jalr        $v0
label_11dd58:
    if (ctx->pc == 0x11DD58u) {
        ctx->pc = 0x11DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD54u;
        // 0x11dd58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DD5Cu;
        goto label_11dd5c;
    }
    ctx->pc = 0x11DD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11DD5Cu);
        ctx->pc = 0x11DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD54u;
        // 0x11dd58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DD54u, 0x11DD5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11DD5Cu;
label_11dd5c:
    // 0x11dd5c: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
label_11dd60:
    if (ctx->pc == 0x11DD60u) {
        ctx->pc = 0x11DD64u;
        goto label_11dd64;
    }
    ctx->pc = 0x11DD5Cu;
    {
        const bool branch_taken_0x11dd5c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dd5c) {
            ctx->pc = 0x11DD88u;
            goto label_11dd88;
        }
    }
    ctx->pc = 0x11DD64u;
label_11dd64:
    // 0x11dd64: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x11dd64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_11dd68:
    // 0x11dd68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11dd6c:
    // 0x11dd6c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_11dd70:
    // 0x11dd70: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11dd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11dd74:
    // 0x11dd74: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11dd78:
    // 0x11dd78: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x11dd78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_11dd7c:
    // 0x11dd7c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x11dd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_11dd80:
    // 0x11dd80: 0x40f809  jalr        $v0
label_11dd84:
    if (ctx->pc == 0x11DD84u) {
        ctx->pc = 0x11DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD80u;
        // 0x11dd84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DD88u;
        goto label_11dd88;
    }
    ctx->pc = 0x11DD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11DD88u);
        ctx->pc = 0x11DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD80u;
        // 0x11dd84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DD80u, 0x11DD88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11DD88u;
label_11dd88:
    // 0x11dd88: 0x16c0ffa9  bnez        $s6, . + 4 + (-0x57 << 2)
label_11dd8c:
    if (ctx->pc == 0x11DD8Cu) {
        ctx->pc = 0x11DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD88u;
        // 0x11dd8c: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DD90u;
        goto label_11dd90;
    }
    ctx->pc = 0x11DD88u;
    {
        const bool branch_taken_0x11dd88 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD88u;
        // 0x11dd8c: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dd88) {
            ctx->pc = 0x11DC30u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11dc30;
        }
    }
    ctx->pc = 0x11DD90u;
label_11dd90:
    // 0x11dd90: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_11dd94:
    if (ctx->pc == 0x11DD94u) {
        ctx->pc = 0x11DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD90u;
        // 0x11dd94: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DD98u;
        goto label_11dd98;
    }
    ctx->pc = 0x11DD90u;
    {
        const bool branch_taken_0x11dd90 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD90u;
        // 0x11dd94: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dd90) {
            ctx->pc = 0x11DDB0u;
            goto label_11ddb0;
        }
    }
    ctx->pc = 0x11DD98u;
label_11dd98:
    // 0x11dd98: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x11dd98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_11dd9c:
    // 0x11dd9c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11dda0:
    // 0x11dda0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x11dda0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_11dda4:
    // 0x11dda4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x11dda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_11dda8:
    // 0x11dda8: 0x40f809  jalr        $v0
label_11ddac:
    if (ctx->pc == 0x11DDACu) {
        ctx->pc = 0x11DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DDA8u;
        // 0x11ddac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DDB0u;
        goto label_11ddb0;
    }
    ctx->pc = 0x11DDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11DDB0u);
        ctx->pc = 0x11DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DDA8u;
        // 0x11ddac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DDA8u, 0x11DDB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11DDB0u;
label_11ddb0:
    // 0x11ddb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11ddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11ddb4:
    // 0x11ddb4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x11ddb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_11ddb8:
    // 0x11ddb8: 0xae821058  sw          $v0, 0x1058($s4)
    ctx->pc = 0x11ddb8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4184), GPR_U32(ctx, 2));
label_11ddbc:
    // 0x11ddbc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x11ddbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_11ddc0:
    // 0x11ddc0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x11ddc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_11ddc4:
    // 0x11ddc4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x11ddc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_11ddc8:
    // 0x11ddc8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11ddc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11ddcc:
    // 0x11ddcc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x11ddccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11ddd0:
    // 0x11ddd0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x11ddd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11ddd4:
    // 0x11ddd4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x11ddd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11ddd8:
    // 0x11ddd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11ddd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11dddc:
    // 0x11dddc: 0x3e00008  jr          $ra
label_11dde0:
    if (ctx->pc == 0x11DDE0u) {
        ctx->pc = 0x11DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DDDCu;
        // 0x11dde0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11DDE4u;
        goto label_11dde4;
    }
    ctx->pc = 0x11DDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DDDCu;
        // 0x11dde0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DDE4u;
label_11dde4:
    // 0x11dde4: 0x0  nop
    ctx->pc = 0x11dde4u;
    // NOP
    ctx->pc = 0x11dde8u;
}
