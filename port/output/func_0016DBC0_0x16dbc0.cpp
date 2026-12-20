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

// Function: func_0016DBC0
// Address: 0x16dbc0 - 0x16dd78
void func_0016DBC0_0x16dbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016DBC0_0x16dbc0");
#endif

    switch (ctx->pc) {
        case 0x16dbc0u: goto label_16dbc0;
        case 0x16dbc4u: goto label_16dbc4;
        case 0x16dbc8u: goto label_16dbc8;
        case 0x16dbccu: goto label_16dbcc;
        case 0x16dbd0u: goto label_16dbd0;
        case 0x16dbd4u: goto label_16dbd4;
        case 0x16dbd8u: goto label_16dbd8;
        case 0x16dbdcu: goto label_16dbdc;
        case 0x16dbe0u: goto label_16dbe0;
        case 0x16dbe4u: goto label_16dbe4;
        case 0x16dbe8u: goto label_16dbe8;
        case 0x16dbecu: goto label_16dbec;
        case 0x16dbf0u: goto label_16dbf0;
        case 0x16dbf4u: goto label_16dbf4;
        case 0x16dbf8u: goto label_16dbf8;
        case 0x16dbfcu: goto label_16dbfc;
        case 0x16dc00u: goto label_16dc00;
        case 0x16dc04u: goto label_16dc04;
        case 0x16dc08u: goto label_16dc08;
        case 0x16dc0cu: goto label_16dc0c;
        case 0x16dc10u: goto label_16dc10;
        case 0x16dc14u: goto label_16dc14;
        case 0x16dc18u: goto label_16dc18;
        case 0x16dc1cu: goto label_16dc1c;
        case 0x16dc20u: goto label_16dc20;
        case 0x16dc24u: goto label_16dc24;
        case 0x16dc28u: goto label_16dc28;
        case 0x16dc2cu: goto label_16dc2c;
        case 0x16dc30u: goto label_16dc30;
        case 0x16dc34u: goto label_16dc34;
        case 0x16dc38u: goto label_16dc38;
        case 0x16dc3cu: goto label_16dc3c;
        case 0x16dc40u: goto label_16dc40;
        case 0x16dc44u: goto label_16dc44;
        case 0x16dc48u: goto label_16dc48;
        case 0x16dc4cu: goto label_16dc4c;
        case 0x16dc50u: goto label_16dc50;
        case 0x16dc54u: goto label_16dc54;
        case 0x16dc58u: goto label_16dc58;
        case 0x16dc5cu: goto label_16dc5c;
        case 0x16dc60u: goto label_16dc60;
        case 0x16dc64u: goto label_16dc64;
        case 0x16dc68u: goto label_16dc68;
        case 0x16dc6cu: goto label_16dc6c;
        case 0x16dc70u: goto label_16dc70;
        case 0x16dc74u: goto label_16dc74;
        case 0x16dc78u: goto label_16dc78;
        case 0x16dc7cu: goto label_16dc7c;
        case 0x16dc80u: goto label_16dc80;
        case 0x16dc84u: goto label_16dc84;
        case 0x16dc88u: goto label_16dc88;
        case 0x16dc8cu: goto label_16dc8c;
        case 0x16dc90u: goto label_16dc90;
        case 0x16dc94u: goto label_16dc94;
        case 0x16dc98u: goto label_16dc98;
        case 0x16dc9cu: goto label_16dc9c;
        case 0x16dca0u: goto label_16dca0;
        case 0x16dca4u: goto label_16dca4;
        case 0x16dca8u: goto label_16dca8;
        case 0x16dcacu: goto label_16dcac;
        case 0x16dcb0u: goto label_16dcb0;
        case 0x16dcb4u: goto label_16dcb4;
        case 0x16dcb8u: goto label_16dcb8;
        case 0x16dcbcu: goto label_16dcbc;
        case 0x16dcc0u: goto label_16dcc0;
        case 0x16dcc4u: goto label_16dcc4;
        case 0x16dcc8u: goto label_16dcc8;
        case 0x16dcccu: goto label_16dccc;
        case 0x16dcd0u: goto label_16dcd0;
        case 0x16dcd4u: goto label_16dcd4;
        case 0x16dcd8u: goto label_16dcd8;
        case 0x16dcdcu: goto label_16dcdc;
        case 0x16dce0u: goto label_16dce0;
        case 0x16dce4u: goto label_16dce4;
        case 0x16dce8u: goto label_16dce8;
        case 0x16dcecu: goto label_16dcec;
        case 0x16dcf0u: goto label_16dcf0;
        case 0x16dcf4u: goto label_16dcf4;
        case 0x16dcf8u: goto label_16dcf8;
        case 0x16dcfcu: goto label_16dcfc;
        case 0x16dd00u: goto label_16dd00;
        case 0x16dd04u: goto label_16dd04;
        case 0x16dd08u: goto label_16dd08;
        case 0x16dd0cu: goto label_16dd0c;
        case 0x16dd10u: goto label_16dd10;
        case 0x16dd14u: goto label_16dd14;
        case 0x16dd18u: goto label_16dd18;
        case 0x16dd1cu: goto label_16dd1c;
        case 0x16dd20u: goto label_16dd20;
        case 0x16dd24u: goto label_16dd24;
        case 0x16dd28u: goto label_16dd28;
        case 0x16dd2cu: goto label_16dd2c;
        case 0x16dd30u: goto label_16dd30;
        case 0x16dd34u: goto label_16dd34;
        case 0x16dd38u: goto label_16dd38;
        case 0x16dd3cu: goto label_16dd3c;
        case 0x16dd40u: goto label_16dd40;
        case 0x16dd44u: goto label_16dd44;
        case 0x16dd48u: goto label_16dd48;
        case 0x16dd4cu: goto label_16dd4c;
        case 0x16dd50u: goto label_16dd50;
        case 0x16dd54u: goto label_16dd54;
        case 0x16dd58u: goto label_16dd58;
        case 0x16dd5cu: goto label_16dd5c;
        case 0x16dd60u: goto label_16dd60;
        case 0x16dd64u: goto label_16dd64;
        case 0x16dd68u: goto label_16dd68;
        case 0x16dd6cu: goto label_16dd6c;
        case 0x16dd70u: goto label_16dd70;
        case 0x16dd74u: goto label_16dd74;
        default: break;
    }

    ctx->pc = 0x16dbc0u;

label_16dbc0:
    // 0x16dbc0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x16dbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_16dbc4:
    // 0x16dbc4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x16dbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_16dbc8:
    // 0x16dbc8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x16dbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_16dbcc:
    // 0x16dbcc: 0x700584a9  por         $s0, $zero, $a1
    ctx->pc = 0x16dbccu;
    SET_GPR_VEC(ctx, 16, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 5)));
label_16dbd0:
    // 0x16dbd0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x16dbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_16dbd4:
    // 0x16dbd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16dbd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16dbd8:
    // 0x16dbd8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x16dbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_16dbdc:
    // 0x16dbdc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x16dbdcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16dbe0:
    // 0x16dbe0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x16dbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_16dbe4:
    // 0x16dbe4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16dbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_16dbe8:
    // 0x16dbe8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x16dbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_16dbec:
    // 0x16dbec: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x16dbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_16dbf0:
    // 0x16dbf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16dbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16dbf4:
    // 0x16dbf4: 0x8e450158  lw          $a1, 0x158($s2)
    ctx->pc = 0x16dbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 344)));
label_16dbf8:
    // 0x16dbf8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x16dbf8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_16dbfc:
    // 0x16dbfc: 0x3c170033  lui         $s7, 0x33
    ctx->pc = 0x16dbfcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)51 << 16));
label_16dc00:
    // 0x16dc00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_16dc04:
    // 0x16dc04: 0x26e3e848  addiu       $v1, $s7, -0x17B8
    ctx->pc = 0x16dc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294961224));
label_16dc08:
    // 0x16dc08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16dc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16dc0c:
    // 0x16dc0c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x16dc0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16dc10:
    // 0x16dc10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x16dc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16dc14:
    // 0x16dc14: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16dc18:
    // 0x16dc18: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x16dc18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_16dc1c:
    // 0x16dc1c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x16dc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_16dc20:
    // 0x16dc20: 0x40f809  jalr        $v0
label_16dc24:
    if (ctx->pc == 0x16DC24u) {
        ctx->pc = 0x16DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC20u;
        // 0x16dc24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DC28u;
        goto label_16dc28;
    }
    ctx->pc = 0x16DC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16DC28u);
        ctx->pc = 0x16DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC20u;
        // 0x16dc24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DC20u, 0x16DC28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DC28u;
label_16dc28:
    // 0x16dc28: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x16dc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_16dc2c:
    // 0x16dc2c: 0x9455005c  lhu         $s5, 0x5C($v0)
    ctx->pc = 0x16dc2cu;
    SET_GPR_ZE32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 92)));
label_16dc30:
    // 0x16dc30: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x16dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_16dc34:
    // 0x16dc34: 0x24140008  addiu       $s4, $zero, 0x8
    ctx->pc = 0x16dc34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_16dc38:
    // 0x16dc38: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x16dc38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
label_16dc3c:
    // 0x16dc3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x16dc3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16dc40:
    // 0x16dc40: 0x12a00038  beqz        $s5, . + 4 + (0x38 << 2)
label_16dc44:
    if (ctx->pc == 0x16DC44u) {
        ctx->pc = 0x16DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC40u;
        // 0x16dc44: 0x53a00a  movz        $s4, $v0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DC48u;
        goto label_16dc48;
    }
    ctx->pc = 0x16DC40u;
    {
        const bool branch_taken_0x16dc40 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC40u;
        // 0x16dc44: 0x53a00a  movz        $s4, $v0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dc40) {
            ctx->pc = 0x16DD24u;
            goto label_16dd24;
        }
    }
    ctx->pc = 0x16DC48u;
label_16dc48:
    // 0x16dc48: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x16dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_16dc4c:
    // 0x16dc4c: 0x0  nop
    ctx->pc = 0x16dc4cu;
    // NOP
label_16dc50:
    // 0x16dc50: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x16dc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_16dc54:
    // 0x16dc54: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x16dc54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16dc58:
    // 0x16dc58: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x16dc58u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_16dc5c:
    // 0x16dc5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16dc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_16dc60:
    // 0x16dc60: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x16dc60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16dc64:
    // 0x16dc64: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16dc64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16dc68:
    // 0x16dc68: 0x0  nop
    ctx->pc = 0x16dc68u;
    // NOP
label_16dc6c:
    // 0x16dc6c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_16dc70:
    if (ctx->pc == 0x16DC70u) {
        ctx->pc = 0x16DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC6Cu;
        // 0x16dc70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DC74u;
        goto label_16dc74;
    }
    ctx->pc = 0x16DC6Cu;
    {
        const bool branch_taken_0x16dc6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC6Cu;
        // 0x16dc70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dc6c) {
            ctx->pc = 0x16DC88u;
            goto label_16dc88;
        }
    }
    ctx->pc = 0x16DC74u;
label_16dc74:
    // 0x16dc74: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x16dc74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16dc78:
    // 0x16dc78: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x16dc78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16dc7c:
    // 0x16dc7c: 0x0  nop
    ctx->pc = 0x16dc7cu;
    // NOP
label_16dc80:
    // 0x16dc80: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_16dc84:
    if (ctx->pc == 0x16DC84u) {
        ctx->pc = 0x16DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC80u;
        // 0x16dc84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DC88u;
        goto label_16dc88;
    }
    ctx->pc = 0x16DC80u;
    {
        const bool branch_taken_0x16dc80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16dc80) {
            ctx->pc = 0x16DC84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DC80u;
            // 0x16dc84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DC88u;
            goto label_16dc88;
        }
    }
    ctx->pc = 0x16DC88u;
label_16dc88:
    // 0x16dc88: 0x50800023  beql        $a0, $zero, . + 4 + (0x23 << 2)
label_16dc8c:
    if (ctx->pc == 0x16DC8Cu) {
        ctx->pc = 0x16DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC88u;
        // 0x16dc8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DC90u;
        goto label_16dc90;
    }
    ctx->pc = 0x16DC88u;
    {
        const bool branch_taken_0x16dc88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16dc88) {
            ctx->pc = 0x16DC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DC88u;
            // 0x16dc8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DD18u;
            goto label_16dd18;
        }
    }
    ctx->pc = 0x16DC90u;
label_16dc90:
    // 0x16dc90: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x16dc90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16dc94:
    // 0x16dc94: 0x701017c9  prot3w      $v0, $s0
    ctx->pc = 0x16dc94u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 16)));
label_16dc98:
    // 0x16dc98: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x16dc98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_16dc9c:
    // 0x16dc9c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16dc9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16dca0:
    // 0x16dca0: 0x0  nop
    ctx->pc = 0x16dca0u;
    // NOP
label_16dca4:
    // 0x16dca4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_16dca8:
    if (ctx->pc == 0x16DCA8u) {
        ctx->pc = 0x16DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCA4u;
        // 0x16dca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DCACu;
        goto label_16dcac;
    }
    ctx->pc = 0x16DCA4u;
    {
        const bool branch_taken_0x16dca4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCA4u;
        // 0x16dca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dca4) {
            ctx->pc = 0x16DCC0u;
            goto label_16dcc0;
        }
    }
    ctx->pc = 0x16DCACu;
label_16dcac:
    // 0x16dcac: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x16dcacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16dcb0:
    // 0x16dcb0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x16dcb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16dcb4:
    // 0x16dcb4: 0x0  nop
    ctx->pc = 0x16dcb4u;
    // NOP
label_16dcb8:
    // 0x16dcb8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_16dcbc:
    if (ctx->pc == 0x16DCBCu) {
        ctx->pc = 0x16DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCB8u;
        // 0x16dcbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DCC0u;
        goto label_16dcc0;
    }
    ctx->pc = 0x16DCB8u;
    {
        const bool branch_taken_0x16dcb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16dcb8) {
            ctx->pc = 0x16DCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DCB8u;
            // 0x16dcbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DCC0u;
            goto label_16dcc0;
        }
    }
    ctx->pc = 0x16DCC0u;
label_16dcc0:
    // 0x16dcc0: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_16dcc4:
    if (ctx->pc == 0x16DCC4u) {
        ctx->pc = 0x16DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCC0u;
        // 0x16dcc4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DCC8u;
        goto label_16dcc8;
    }
    ctx->pc = 0x16DCC0u;
    {
        const bool branch_taken_0x16dcc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16dcc0) {
            ctx->pc = 0x16DCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DCC0u;
            // 0x16dcc4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DD18u;
            goto label_16dd18;
        }
    }
    ctx->pc = 0x16DCC8u;
label_16dcc8:
    // 0x16dcc8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x16dcc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16dccc:
    // 0x16dccc: 0x70101789  pexew       $v0, $s0
    ctx->pc = 0x16dcccu;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 16)));
label_16dcd0:
    // 0x16dcd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x16dcd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_16dcd4:
    // 0x16dcd4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16dcd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16dcd8:
    // 0x16dcd8: 0x0  nop
    ctx->pc = 0x16dcd8u;
    // NOP
label_16dcdc:
    // 0x16dcdc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_16dce0:
    if (ctx->pc == 0x16DCE0u) {
        ctx->pc = 0x16DCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCDCu;
        // 0x16dce0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DCE4u;
        goto label_16dce4;
    }
    ctx->pc = 0x16DCDCu;
    {
        const bool branch_taken_0x16dcdc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16DCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCDCu;
        // 0x16dce0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dcdc) {
            ctx->pc = 0x16DCF8u;
            goto label_16dcf8;
        }
    }
    ctx->pc = 0x16DCE4u;
label_16dce4:
    // 0x16dce4: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x16dce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16dce8:
    // 0x16dce8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x16dce8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16dcec:
    // 0x16dcec: 0x0  nop
    ctx->pc = 0x16dcecu;
    // NOP
label_16dcf0:
    // 0x16dcf0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_16dcf4:
    if (ctx->pc == 0x16DCF4u) {
        ctx->pc = 0x16DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCF0u;
        // 0x16dcf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DCF8u;
        goto label_16dcf8;
    }
    ctx->pc = 0x16DCF0u;
    {
        const bool branch_taken_0x16dcf0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16dcf0) {
            ctx->pc = 0x16DCF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DCF0u;
            // 0x16dcf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DCF8u;
            goto label_16dcf8;
        }
    }
    ctx->pc = 0x16DCF8u;
label_16dcf8:
    // 0x16dcf8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_16dcfc:
    if (ctx->pc == 0x16DCFCu) {
        ctx->pc = 0x16DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCF8u;
        // 0x16dcfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD00u;
        goto label_16dd00;
    }
    ctx->pc = 0x16DCF8u;
    {
        const bool branch_taken_0x16dcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCF8u;
        // 0x16dcfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dcf8) {
            ctx->pc = 0x16DD14u;
            goto label_16dd14;
        }
    }
    ctx->pc = 0x16DD00u;
label_16dd00:
    // 0x16dd00: 0x8c660018  lw          $a2, 0x18($v1)
    ctx->pc = 0x16dd00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_16dd04:
    // 0x16dd04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16dd04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16dd08:
    // 0x16dd08: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x16dd08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_16dd0c:
    // 0x16dd0c: 0xc05b468  jal         func_16D1A0
label_16dd10:
    if (ctx->pc == 0x16DD10u) {
        ctx->pc = 0x16DD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD0Cu;
        // 0x16dd10: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD14u;
        goto label_16dd14;
    }
    ctx->pc = 0x16DD0Cu;
    SET_GPR_U32(ctx, 31, 0x16DD14u);
    ctx->pc = 0x16DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DD0Cu;
    // 0x16dd10: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D1A0u, 0x16DD0Cu, 0x16DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD14u;
label_16dd14:
    // 0x16dd14: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x16dd14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_16dd18:
    // 0x16dd18: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x16dd18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_16dd1c:
    // 0x16dd1c: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
label_16dd20:
    if (ctx->pc == 0x16DD20u) {
        ctx->pc = 0x16DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD1Cu;
        // 0x16dd20: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD24u;
        goto label_16dd24;
    }
    ctx->pc = 0x16DD1Cu;
    {
        const bool branch_taken_0x16dd1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD1Cu;
        // 0x16dd20: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dd1c) {
            ctx->pc = 0x16DC50u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16dc50;
        }
    }
    ctx->pc = 0x16DD24u;
label_16dd24:
    // 0x16dd24: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x16dd24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_16dd28:
    // 0x16dd28: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x16dd28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
label_16dd2c:
    // 0x16dd2c: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
label_16dd30:
    if (ctx->pc == 0x16DD30u) {
        ctx->pc = 0x16DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD2Cu;
        // 0x16dd30: 0x26e2e848  addiu       $v0, $s7, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD34u;
        goto label_16dd34;
    }
    ctx->pc = 0x16DD2Cu;
    {
        const bool branch_taken_0x16dd2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD2Cu;
        // 0x16dd30: 0x26e2e848  addiu       $v0, $s7, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dd2c) {
            ctx->pc = 0x16DC30u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16dc30;
        }
    }
    ctx->pc = 0x16DD34u;
label_16dd34:
    // 0x16dd34: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x16dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_16dd38:
    // 0x16dd38: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16dd3c:
    // 0x16dd3c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x16dd3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_16dd40:
    // 0x16dd40: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x16dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_16dd44:
    // 0x16dd44: 0x40f809  jalr        $v0
label_16dd48:
    if (ctx->pc == 0x16DD48u) {
        ctx->pc = 0x16DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD44u;
        // 0x16dd48: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD4Cu;
        goto label_16dd4c;
    }
    ctx->pc = 0x16DD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16DD4Cu);
        ctx->pc = 0x16DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD44u;
        // 0x16dd48: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DD44u, 0x16DD4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DD4Cu;
label_16dd4c:
    // 0x16dd4c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x16dd4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_16dd50:
    // 0x16dd50: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x16dd50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_16dd54:
    // 0x16dd54: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x16dd54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_16dd58:
    // 0x16dd58: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x16dd58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_16dd5c:
    // 0x16dd5c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16dd5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_16dd60:
    // 0x16dd60: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x16dd60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_16dd64:
    // 0x16dd64: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x16dd64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16dd68:
    // 0x16dd68: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x16dd68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16dd6c:
    // 0x16dd6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16dd6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16dd70:
    // 0x16dd70: 0x3e00008  jr          $ra
label_16dd74:
    if (ctx->pc == 0x16DD74u) {
        ctx->pc = 0x16DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD70u;
        // 0x16dd74: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD78u;
        goto label_fallthrough_0x16dd70;
    }
    ctx->pc = 0x16DD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD70u;
        // 0x16dd74: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16dd70:
    ctx->pc = 0x16DD78u;
}
