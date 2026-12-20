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

// Function: func_001D8EF8
// Address: 0x1d8ef8 - 0x1d8fc8
void func_001D8EF8_0x1d8ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D8EF8_0x1d8ef8");
#endif

    switch (ctx->pc) {
        case 0x1d8ef8u: goto label_1d8ef8;
        case 0x1d8efcu: goto label_1d8efc;
        case 0x1d8f00u: goto label_1d8f00;
        case 0x1d8f04u: goto label_1d8f04;
        case 0x1d8f08u: goto label_1d8f08;
        case 0x1d8f0cu: goto label_1d8f0c;
        case 0x1d8f10u: goto label_1d8f10;
        case 0x1d8f14u: goto label_1d8f14;
        case 0x1d8f18u: goto label_1d8f18;
        case 0x1d8f1cu: goto label_1d8f1c;
        case 0x1d8f20u: goto label_1d8f20;
        case 0x1d8f24u: goto label_1d8f24;
        case 0x1d8f28u: goto label_1d8f28;
        case 0x1d8f2cu: goto label_1d8f2c;
        case 0x1d8f30u: goto label_1d8f30;
        case 0x1d8f34u: goto label_1d8f34;
        case 0x1d8f38u: goto label_1d8f38;
        case 0x1d8f3cu: goto label_1d8f3c;
        case 0x1d8f40u: goto label_1d8f40;
        case 0x1d8f44u: goto label_1d8f44;
        case 0x1d8f48u: goto label_1d8f48;
        case 0x1d8f4cu: goto label_1d8f4c;
        case 0x1d8f50u: goto label_1d8f50;
        case 0x1d8f54u: goto label_1d8f54;
        case 0x1d8f58u: goto label_1d8f58;
        case 0x1d8f5cu: goto label_1d8f5c;
        case 0x1d8f60u: goto label_1d8f60;
        case 0x1d8f64u: goto label_1d8f64;
        case 0x1d8f68u: goto label_1d8f68;
        case 0x1d8f6cu: goto label_1d8f6c;
        case 0x1d8f70u: goto label_1d8f70;
        case 0x1d8f74u: goto label_1d8f74;
        case 0x1d8f78u: goto label_1d8f78;
        case 0x1d8f7cu: goto label_1d8f7c;
        case 0x1d8f80u: goto label_1d8f80;
        case 0x1d8f84u: goto label_1d8f84;
        case 0x1d8f88u: goto label_1d8f88;
        case 0x1d8f8cu: goto label_1d8f8c;
        case 0x1d8f90u: goto label_1d8f90;
        case 0x1d8f94u: goto label_1d8f94;
        case 0x1d8f98u: goto label_1d8f98;
        case 0x1d8f9cu: goto label_1d8f9c;
        case 0x1d8fa0u: goto label_1d8fa0;
        case 0x1d8fa4u: goto label_1d8fa4;
        case 0x1d8fa8u: goto label_1d8fa8;
        case 0x1d8facu: goto label_1d8fac;
        case 0x1d8fb0u: goto label_1d8fb0;
        case 0x1d8fb4u: goto label_1d8fb4;
        case 0x1d8fb8u: goto label_1d8fb8;
        case 0x1d8fbcu: goto label_1d8fbc;
        case 0x1d8fc0u: goto label_1d8fc0;
        case 0x1d8fc4u: goto label_1d8fc4;
        default: break;
    }

    ctx->pc = 0x1d8ef8u;

label_1d8ef8:
    // 0x1d8ef8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d8ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1d8efc:
    // 0x1d8efc: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1d8efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_1d8f00:
    // 0x1d8f00: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1d8f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1d8f04:
    // 0x1d8f04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d8f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1d8f08:
    // 0x1d8f08: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_1d8f0c:
    if (ctx->pc == 0x1D8F0Cu) {
        ctx->pc = 0x1D8F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F08u;
        // 0x1d8f0c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8F10u;
        goto label_1d8f10;
    }
    ctx->pc = 0x1D8F08u;
    {
        const bool branch_taken_0x1d8f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F08u;
        // 0x1d8f0c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f08) {
            ctx->pc = 0x1D8F44u;
            goto label_1d8f44;
        }
    }
    ctx->pc = 0x1D8F10u;
label_1d8f10:
    // 0x1d8f10: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d8f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d8f14:
    // 0x1d8f14: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x1d8f14u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_1d8f18:
    // 0x1d8f18: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1d8f18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1d8f1c:
    // 0x1d8f1c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d8f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d8f20:
    // 0x1d8f20: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1d8f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1d8f24:
    // 0x1d8f24: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1d8f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1d8f28:
    // 0x1d8f28: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d8f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1d8f2c:
    // 0x1d8f2c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d8f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1d8f30:
    // 0x1d8f30: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
label_1d8f34:
    if (ctx->pc == 0x1D8F34u) {
        ctx->pc = 0x1D8F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F30u;
        // 0x1d8f34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8F38u;
        goto label_1d8f38;
    }
    ctx->pc = 0x1D8F30u;
    {
        const bool branch_taken_0x1d8f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1D8F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F30u;
        // 0x1d8f34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f30) {
            ctx->pc = 0x1D8F3Cu;
            goto label_1d8f3c;
        }
    }
    ctx->pc = 0x1D8F38u;
label_1d8f38:
    // 0x1d8f38: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1d8f38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d8f3c:
    // 0x1d8f3c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1d8f40:
    if (ctx->pc == 0x1D8F40u) {
        ctx->pc = 0x1D8F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F3Cu;
        // 0x1d8f40: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8F44u;
        goto label_1d8f44;
    }
    ctx->pc = 0x1D8F3Cu;
    {
        const bool branch_taken_0x1d8f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F3Cu;
        // 0x1d8f40: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f3c) {
            ctx->pc = 0x1D8F48u;
            goto label_1d8f48;
        }
    }
    ctx->pc = 0x1D8F44u;
label_1d8f44:
    // 0x1d8f44: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d8f44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d8f48:
    // 0x1d8f48: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_1d8f4c:
    if (ctx->pc == 0x1D8F4Cu) {
        ctx->pc = 0x1D8F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F48u;
        // 0x1d8f4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8F50u;
        goto label_1d8f50;
    }
    ctx->pc = 0x1D8F48u;
    {
        const bool branch_taken_0x1d8f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F48u;
        // 0x1d8f4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f48) {
            ctx->pc = 0x1D8F70u;
            goto label_1d8f70;
        }
    }
    ctx->pc = 0x1D8F50u;
label_1d8f50:
    // 0x1d8f50: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1d8f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1d8f54:
    // 0x1d8f54: 0x844400e8  lh          $a0, 0xE8($v0)
    ctx->pc = 0x1d8f54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 232)));
label_1d8f58:
    // 0x1d8f58: 0x8c4200ec  lw          $v0, 0xEC($v0)
    ctx->pc = 0x1d8f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
label_1d8f5c:
    // 0x1d8f5c: 0x40f809  jalr        $v0
label_1d8f60:
    if (ctx->pc == 0x1D8F60u) {
        ctx->pc = 0x1D8F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F5Cu;
        // 0x1d8f60: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8F64u;
        goto label_1d8f64;
    }
    ctx->pc = 0x1D8F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D8F64u);
        ctx->pc = 0x1D8F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F5Cu;
        // 0x1d8f60: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8F5Cu, 0x1D8F64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D8F64u;
label_1d8f64:
    // 0x1d8f64: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1d8f64u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
label_1d8f68:
    // 0x1d8f68: 0x10000012  b           . + 4 + (0x12 << 2)
label_1d8f6c:
    if (ctx->pc == 0x1D8F6Cu) {
        ctx->pc = 0x1D8F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F68u;
        // 0x1d8f6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8F70u;
        goto label_1d8f70;
    }
    ctx->pc = 0x1D8F68u;
    {
        const bool branch_taken_0x1d8f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F68u;
        // 0x1d8f6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f68) {
            ctx->pc = 0x1D8FB4u;
            goto label_1d8fb4;
        }
    }
    ctx->pc = 0x1D8F70u;
label_1d8f70:
    // 0x1d8f70: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d8f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d8f74:
    // 0x1d8f74: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x1d8f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_1d8f78:
    // 0x1d8f78: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1d8f78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1d8f7c:
    // 0x1d8f7c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d8f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d8f80:
    // 0x1d8f80: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1d8f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1d8f84:
    // 0x1d8f84: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1d8f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1d8f88:
    // 0x1d8f88: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d8f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1d8f8c:
    // 0x1d8f8c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d8f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1d8f90:
    // 0x1d8f90: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
label_1d8f94:
    if (ctx->pc == 0x1D8F94u) {
        ctx->pc = 0x1D8F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F90u;
        // 0x1d8f94: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8F98u;
        goto label_1d8f98;
    }
    ctx->pc = 0x1D8F90u;
    {
        const bool branch_taken_0x1d8f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1d8f90) {
            ctx->pc = 0x1D8F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8F90u;
            // 0x1d8f94: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8F98u;
            goto label_1d8f98;
        }
    }
    ctx->pc = 0x1D8F98u;
label_1d8f98:
    // 0x1d8f98: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_1d8f9c:
    if (ctx->pc == 0x1D8F9Cu) {
        ctx->pc = 0x1D8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F98u;
        // 0x1d8f9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8FA0u;
        goto label_1d8fa0;
    }
    ctx->pc = 0x1D8F98u;
    {
        const bool branch_taken_0x1d8f98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F98u;
        // 0x1d8f9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f98) {
            ctx->pc = 0x1D8FB4u;
            goto label_1d8fb4;
        }
    }
    ctx->pc = 0x1D8FA0u;
label_1d8fa0:
    // 0x1d8fa0: 0xc04c612  jal         func_131848
label_1d8fa4:
    if (ctx->pc == 0x1D8FA4u) {
        ctx->pc = 0x1D8FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8FA0u;
        // 0x1d8fa4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8FA8u;
        goto label_1d8fa8;
    }
    ctx->pc = 0x1D8FA0u;
    SET_GPR_U32(ctx, 31, 0x1D8FA8u);
    ctx->pc = 0x1D8FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8FA0u;
    // 0x1d8fa4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131848u, 0x1D8FA0u, 0x1D8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8FA8u;
label_1d8fa8:
    // 0x1d8fa8: 0x7ba30030  lq          $v1, 0x30($sp)
    ctx->pc = 0x1d8fa8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1d8fac:
    // 0x1d8fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d8fb0:
    // 0x1d8fb0: 0x7e030000  sq          $v1, 0x0($s0)
    ctx->pc = 0x1d8fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 3));
label_1d8fb4:
    // 0x1d8fb4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1d8fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1d8fb8:
    // 0x1d8fb8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d8fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1d8fbc:
    // 0x1d8fbc: 0x3e00008  jr          $ra
label_1d8fc0:
    if (ctx->pc == 0x1D8FC0u) {
        ctx->pc = 0x1D8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8FBCu;
        // 0x1d8fc0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8FC4u;
        goto label_1d8fc4;
    }
    ctx->pc = 0x1D8FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8FBCu;
        // 0x1d8fc0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8FC4u;
label_1d8fc4:
    // 0x1d8fc4: 0x0  nop
    ctx->pc = 0x1d8fc4u;
    // NOP
    ctx->pc = 0x1d8fc8u;
}
