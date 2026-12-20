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

// Function: func_00198EC8
// Address: 0x198ec8 - 0x198fa0
void func_00198EC8_0x198ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00198EC8_0x198ec8");
#endif

    switch (ctx->pc) {
        case 0x198ec8u: goto label_198ec8;
        case 0x198eccu: goto label_198ecc;
        case 0x198ed0u: goto label_198ed0;
        case 0x198ed4u: goto label_198ed4;
        case 0x198ed8u: goto label_198ed8;
        case 0x198edcu: goto label_198edc;
        case 0x198ee0u: goto label_198ee0;
        case 0x198ee4u: goto label_198ee4;
        case 0x198ee8u: goto label_198ee8;
        case 0x198eecu: goto label_198eec;
        case 0x198ef0u: goto label_198ef0;
        case 0x198ef4u: goto label_198ef4;
        case 0x198ef8u: goto label_198ef8;
        case 0x198efcu: goto label_198efc;
        case 0x198f00u: goto label_198f00;
        case 0x198f04u: goto label_198f04;
        case 0x198f08u: goto label_198f08;
        case 0x198f0cu: goto label_198f0c;
        case 0x198f10u: goto label_198f10;
        case 0x198f14u: goto label_198f14;
        case 0x198f18u: goto label_198f18;
        case 0x198f1cu: goto label_198f1c;
        case 0x198f20u: goto label_198f20;
        case 0x198f24u: goto label_198f24;
        case 0x198f28u: goto label_198f28;
        case 0x198f2cu: goto label_198f2c;
        case 0x198f30u: goto label_198f30;
        case 0x198f34u: goto label_198f34;
        case 0x198f38u: goto label_198f38;
        case 0x198f3cu: goto label_198f3c;
        case 0x198f40u: goto label_198f40;
        case 0x198f44u: goto label_198f44;
        case 0x198f48u: goto label_198f48;
        case 0x198f4cu: goto label_198f4c;
        case 0x198f50u: goto label_198f50;
        case 0x198f54u: goto label_198f54;
        case 0x198f58u: goto label_198f58;
        case 0x198f5cu: goto label_198f5c;
        case 0x198f60u: goto label_198f60;
        case 0x198f64u: goto label_198f64;
        case 0x198f68u: goto label_198f68;
        case 0x198f6cu: goto label_198f6c;
        case 0x198f70u: goto label_198f70;
        case 0x198f74u: goto label_198f74;
        case 0x198f78u: goto label_198f78;
        case 0x198f7cu: goto label_198f7c;
        case 0x198f80u: goto label_198f80;
        case 0x198f84u: goto label_198f84;
        case 0x198f88u: goto label_198f88;
        case 0x198f8cu: goto label_198f8c;
        case 0x198f90u: goto label_198f90;
        case 0x198f94u: goto label_198f94;
        case 0x198f98u: goto label_198f98;
        case 0x198f9cu: goto label_198f9c;
        default: break;
    }

    ctx->pc = 0x198ec8u;

label_198ec8:
    // 0x198ec8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x198ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_198ecc:
    // 0x198ecc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x198eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_198ed0:
    // 0x198ed0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x198ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_198ed4:
    // 0x198ed4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x198ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_198ed8:
    // 0x198ed8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x198ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_198edc:
    // 0x198edc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_198ee0:
    // 0x198ee0: 0x8e260060  lw          $a2, 0x60($s1)
    ctx->pc = 0x198ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_198ee4:
    // 0x198ee4: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x198ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_198ee8:
    // 0x198ee8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_198eec:
    if (ctx->pc == 0x198EECu) {
        ctx->pc = 0x198EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198EE8u;
        // 0x198eec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198EF0u;
        goto label_198ef0;
    }
    ctx->pc = 0x198EE8u;
    {
        const bool branch_taken_0x198ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198EE8u;
        // 0x198eec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198ee8) {
            ctx->pc = 0x198F24u;
            goto label_198f24;
        }
    }
    ctx->pc = 0x198EF0u;
label_198ef0:
    // 0x198ef0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x198ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_198ef4:
    // 0x198ef4: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x198ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_198ef8:
    // 0x198ef8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x198ef8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_198efc:
    // 0x198efc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x198efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_198f00:
    // 0x198f00: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x198f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_198f04:
    // 0x198f04: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x198f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_198f08:
    // 0x198f08: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x198f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_198f0c:
    // 0x198f0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x198f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_198f10:
    // 0x198f10: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_198f14:
    if (ctx->pc == 0x198F14u) {
        ctx->pc = 0x198F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F10u;
        // 0x198f14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198F18u;
        goto label_198f18;
    }
    ctx->pc = 0x198F10u;
    {
        const bool branch_taken_0x198f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x198F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F10u;
        // 0x198f14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198f10) {
            ctx->pc = 0x198F20u;
            goto label_198f20;
        }
    }
    ctx->pc = 0x198F18u;
label_198f18:
    // 0x198f18: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x198f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_198f1c:
    // 0x198f1c: 0x0  nop
    ctx->pc = 0x198f1cu;
    // NOP
label_198f20:
    // 0x198f20: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x198f20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_198f24:
    // 0x198f24: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_198f28:
    if (ctx->pc == 0x198F28u) {
        ctx->pc = 0x198F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F24u;
        // 0x198f28: 0x8e32004c  lw          $s2, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198F2Cu;
        goto label_198f2c;
    }
    ctx->pc = 0x198F24u;
    {
        const bool branch_taken_0x198f24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x198F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F24u;
        // 0x198f28: 0x8e32004c  lw          $s2, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198f24) {
            ctx->pc = 0x198F78u;
            goto label_198f78;
        }
    }
    ctx->pc = 0x198F2Cu;
label_198f2c:
    // 0x198f2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x198f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_198f30:
    // 0x198f30: 0xc066242  jal         func_198908
label_198f34:
    if (ctx->pc == 0x198F34u) {
        ctx->pc = 0x198F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F30u;
        // 0x198f34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198F38u;
        goto label_198f38;
    }
    ctx->pc = 0x198F30u;
    SET_GPR_U32(ctx, 31, 0x198F38u);
    ctx->pc = 0x198F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198F30u;
    // 0x198f34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198908u, 0x198F30u, 0x198F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198F38u;
label_198f38:
    // 0x198f38: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_198f3c:
    if (ctx->pc == 0x198F3Cu) {
        ctx->pc = 0x198F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F38u;
        // 0x198f3c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198F40u;
        goto label_198f40;
    }
    ctx->pc = 0x198F38u;
    {
        const bool branch_taken_0x198f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x198f38) {
            ctx->pc = 0x198F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198F38u;
            // 0x198f3c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198F88u;
            goto label_198f88;
        }
    }
    ctx->pc = 0x198F40u;
label_198f40:
    // 0x198f40: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x198f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_198f44:
    // 0x198f44: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x198f44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_198f48:
    // 0x198f48: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x198f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_198f4c:
    // 0x198f4c: 0x40f809  jalr        $v0
label_198f50:
    if (ctx->pc == 0x198F50u) {
        ctx->pc = 0x198F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F4Cu;
        // 0x198f50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198F54u;
        goto label_198f54;
    }
    ctx->pc = 0x198F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x198F54u);
        ctx->pc = 0x198F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F4Cu;
        // 0x198f50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198F4Cu, 0x198F54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198F54u;
label_198f54:
    // 0x198f54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x198f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_198f58:
    // 0x198f58: 0xc08235e  jal         func_208D78
label_198f5c:
    if (ctx->pc == 0x198F5Cu) {
        ctx->pc = 0x198F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F58u;
        // 0x198f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198F60u;
        goto label_198f60;
    }
    ctx->pc = 0x198F58u;
    SET_GPR_U32(ctx, 31, 0x198F60u);
    ctx->pc = 0x198F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198F58u;
    // 0x198f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x198F58u, 0x198F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198F60u;
label_198f60:
    // 0x198f60: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x198f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_198f64:
    // 0x198f64: 0x84450030  lh          $a1, 0x30($v0)
    ctx->pc = 0x198f64u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_198f68:
    // 0x198f68: 0x4a20004  bltzl       $a1, . + 4 + (0x4 << 2)
label_198f6c:
    if (ctx->pc == 0x198F6Cu) {
        ctx->pc = 0x198F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F68u;
        // 0x198f6c: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198F70u;
        goto label_198f70;
    }
    ctx->pc = 0x198F68u;
    {
        const bool branch_taken_0x198f68 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x198f68) {
            ctx->pc = 0x198F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198F68u;
            // 0x198f6c: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198F7Cu;
            goto label_198f7c;
        }
    }
    ctx->pc = 0x198F70u;
label_198f70:
    // 0x198f70: 0xc0821f6  jal         func_2087D8
label_198f74:
    if (ctx->pc == 0x198F74u) {
        ctx->pc = 0x198F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F70u;
        // 0x198f74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198F78u;
        goto label_198f78;
    }
    ctx->pc = 0x198F70u;
    SET_GPR_U32(ctx, 31, 0x198F78u);
    ctx->pc = 0x198F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198F70u;
    // 0x198f74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x198F70u, 0x198F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198F78u;
label_198f78:
    // 0x198f78: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x198f78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_198f7c:
    // 0x198f7c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x198f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_198f80:
    // 0x198f80: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x198f80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
label_198f84:
    // 0x198f84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x198f84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_198f88:
    // 0x198f88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x198f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_198f8c:
    // 0x198f8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x198f8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_198f90:
    // 0x198f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_198f94:
    // 0x198f94: 0x3e00008  jr          $ra
label_198f98:
    if (ctx->pc == 0x198F98u) {
        ctx->pc = 0x198F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F94u;
        // 0x198f98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198F9Cu;
        goto label_198f9c;
    }
    ctx->pc = 0x198F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F94u;
        // 0x198f98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198F9Cu;
label_198f9c:
    // 0x198f9c: 0x0  nop
    ctx->pc = 0x198f9cu;
    // NOP
    ctx->pc = 0x198fa0u;
}
