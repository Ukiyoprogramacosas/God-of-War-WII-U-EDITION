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

// Function: func_00263DE8
// Address: 0x263de8 - 0x263f80
void func_00263DE8_0x263de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263DE8_0x263de8");
#endif

    switch (ctx->pc) {
        case 0x263de8u: goto label_263de8;
        case 0x263decu: goto label_263dec;
        case 0x263df0u: goto label_263df0;
        case 0x263df4u: goto label_263df4;
        case 0x263df8u: goto label_263df8;
        case 0x263dfcu: goto label_263dfc;
        case 0x263e00u: goto label_263e00;
        case 0x263e04u: goto label_263e04;
        case 0x263e08u: goto label_263e08;
        case 0x263e0cu: goto label_263e0c;
        case 0x263e10u: goto label_263e10;
        case 0x263e14u: goto label_263e14;
        case 0x263e18u: goto label_263e18;
        case 0x263e1cu: goto label_263e1c;
        case 0x263e20u: goto label_263e20;
        case 0x263e24u: goto label_263e24;
        case 0x263e28u: goto label_263e28;
        case 0x263e2cu: goto label_263e2c;
        case 0x263e30u: goto label_263e30;
        case 0x263e34u: goto label_263e34;
        case 0x263e38u: goto label_263e38;
        case 0x263e3cu: goto label_263e3c;
        case 0x263e40u: goto label_263e40;
        case 0x263e44u: goto label_263e44;
        case 0x263e48u: goto label_263e48;
        case 0x263e4cu: goto label_263e4c;
        case 0x263e50u: goto label_263e50;
        case 0x263e54u: goto label_263e54;
        case 0x263e58u: goto label_263e58;
        case 0x263e5cu: goto label_263e5c;
        case 0x263e60u: goto label_263e60;
        case 0x263e64u: goto label_263e64;
        case 0x263e68u: goto label_263e68;
        case 0x263e6cu: goto label_263e6c;
        case 0x263e70u: goto label_263e70;
        case 0x263e74u: goto label_263e74;
        case 0x263e78u: goto label_263e78;
        case 0x263e7cu: goto label_263e7c;
        case 0x263e80u: goto label_263e80;
        case 0x263e84u: goto label_263e84;
        case 0x263e88u: goto label_263e88;
        case 0x263e8cu: goto label_263e8c;
        case 0x263e90u: goto label_263e90;
        case 0x263e94u: goto label_263e94;
        case 0x263e98u: goto label_263e98;
        case 0x263e9cu: goto label_263e9c;
        case 0x263ea0u: goto label_263ea0;
        case 0x263ea4u: goto label_263ea4;
        case 0x263ea8u: goto label_263ea8;
        case 0x263eacu: goto label_263eac;
        case 0x263eb0u: goto label_263eb0;
        case 0x263eb4u: goto label_263eb4;
        case 0x263eb8u: goto label_263eb8;
        case 0x263ebcu: goto label_263ebc;
        case 0x263ec0u: goto label_263ec0;
        case 0x263ec4u: goto label_263ec4;
        case 0x263ec8u: goto label_263ec8;
        case 0x263eccu: goto label_263ecc;
        case 0x263ed0u: goto label_263ed0;
        case 0x263ed4u: goto label_263ed4;
        case 0x263ed8u: goto label_263ed8;
        case 0x263edcu: goto label_263edc;
        case 0x263ee0u: goto label_263ee0;
        case 0x263ee4u: goto label_263ee4;
        case 0x263ee8u: goto label_263ee8;
        case 0x263eecu: goto label_263eec;
        case 0x263ef0u: goto label_263ef0;
        case 0x263ef4u: goto label_263ef4;
        case 0x263ef8u: goto label_263ef8;
        case 0x263efcu: goto label_263efc;
        case 0x263f00u: goto label_263f00;
        case 0x263f04u: goto label_263f04;
        case 0x263f08u: goto label_263f08;
        case 0x263f0cu: goto label_263f0c;
        case 0x263f10u: goto label_263f10;
        case 0x263f14u: goto label_263f14;
        case 0x263f18u: goto label_263f18;
        case 0x263f1cu: goto label_263f1c;
        case 0x263f20u: goto label_263f20;
        case 0x263f24u: goto label_263f24;
        case 0x263f28u: goto label_263f28;
        case 0x263f2cu: goto label_263f2c;
        case 0x263f30u: goto label_263f30;
        case 0x263f34u: goto label_263f34;
        case 0x263f38u: goto label_263f38;
        case 0x263f3cu: goto label_263f3c;
        case 0x263f40u: goto label_263f40;
        case 0x263f44u: goto label_263f44;
        case 0x263f48u: goto label_263f48;
        case 0x263f4cu: goto label_263f4c;
        case 0x263f50u: goto label_263f50;
        case 0x263f54u: goto label_263f54;
        case 0x263f58u: goto label_263f58;
        case 0x263f5cu: goto label_263f5c;
        case 0x263f60u: goto label_263f60;
        case 0x263f64u: goto label_263f64;
        case 0x263f68u: goto label_263f68;
        case 0x263f6cu: goto label_263f6c;
        case 0x263f70u: goto label_263f70;
        case 0x263f74u: goto label_263f74;
        case 0x263f78u: goto label_263f78;
        case 0x263f7cu: goto label_263f7c;
        default: break;
    }

    ctx->pc = 0x263de8u;

label_263de8:
    // 0x263de8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x263de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_263dec:
    // 0x263dec: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x263decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_263df0:
    // 0x263df0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x263df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_263df4:
    // 0x263df4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x263df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_263df8:
    // 0x263df8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x263df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_263dfc:
    // 0x263dfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x263dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_263e00:
    // 0x263e00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x263e00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263e04:
    // 0x263e04: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x263e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_263e08:
    // 0x263e08: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x263e08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_263e0c:
    // 0x263e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_263e10:
    // 0x263e10: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x263e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_263e14:
    // 0x263e14: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x263e14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_263e18:
    // 0x263e18: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_263e1c:
    if (ctx->pc == 0x263E1Cu) {
        ctx->pc = 0x263E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E18u;
        // 0x263e1c: 0x24b30010  addiu       $s3, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E20u;
        goto label_263e20;
    }
    ctx->pc = 0x263E18u;
    {
        const bool branch_taken_0x263e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x263E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E18u;
        // 0x263e1c: 0x24b30010  addiu       $s3, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e18) {
            ctx->pc = 0x263E58u;
            goto label_263e58;
        }
    }
    ctx->pc = 0x263E20u;
label_263e20:
    // 0x263e20: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x263e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_263e24:
    // 0x263e24: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x263e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_263e28:
    // 0x263e28: 0x1443004d  bne         $v0, $v1, . + 4 + (0x4D << 2)
label_263e2c:
    if (ctx->pc == 0x263E2Cu) {
        ctx->pc = 0x263E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E28u;
        // 0x263e2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E30u;
        goto label_263e30;
    }
    ctx->pc = 0x263E28u;
    {
        const bool branch_taken_0x263e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x263E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E28u;
        // 0x263e2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e28) {
            ctx->pc = 0x263F60u;
            goto label_263f60;
        }
    }
    ctx->pc = 0x263E30u;
label_263e30:
    // 0x263e30: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x263e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_263e34:
    // 0x263e34: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x263e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_263e38:
    // 0x263e38: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x263e38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_263e3c:
    // 0x263e3c: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x263e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_263e40:
    // 0x263e40: 0x40f809  jalr        $v0
label_263e44:
    if (ctx->pc == 0x263E44u) {
        ctx->pc = 0x263E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E40u;
        // 0x263e44: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E48u;
        goto label_263e48;
    }
    ctx->pc = 0x263E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263E48u);
        ctx->pc = 0x263E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E40u;
        // 0x263e44: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263E40u, 0x263E48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263E48u;
label_263e48:
    // 0x263e48: 0x90430016  lbu         $v1, 0x16($v0)
    ctx->pc = 0x263e48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
label_263e4c:
    // 0x263e4c: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x263e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
label_263e50:
    // 0x263e50: 0x10000007  b           . + 4 + (0x7 << 2)
label_263e54:
    if (ctx->pc == 0x263E54u) {
        ctx->pc = 0x263E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E50u;
        // 0x263e54: 0xa0430016  sb          $v1, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E58u;
        goto label_263e58;
    }
    ctx->pc = 0x263E50u;
    {
        const bool branch_taken_0x263e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E50u;
        // 0x263e54: 0xa0430016  sb          $v1, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e50) {
            ctx->pc = 0x263E70u;
            goto label_263e70;
        }
    }
    ctx->pc = 0x263E58u;
label_263e58:
    // 0x263e58: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x263e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_263e5c:
    // 0x263e5c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_263e60:
    if (ctx->pc == 0x263E60u) {
        ctx->pc = 0x263E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E5Cu;
        // 0x263e60: 0x2402040c  addiu       $v0, $zero, 0x40C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E64u;
        goto label_263e64;
    }
    ctx->pc = 0x263E5Cu;
    {
        const bool branch_taken_0x263e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x263E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E5Cu;
        // 0x263e60: 0x2402040c  addiu       $v0, $zero, 0x40C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e5c) {
            ctx->pc = 0x263E78u;
            goto label_263e78;
        }
    }
    ctx->pc = 0x263E64u;
label_263e64:
    // 0x263e64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x263e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_263e68:
    // 0x263e68: 0xc07584c  jal         func_1D6130
label_263e6c:
    if (ctx->pc == 0x263E6Cu) {
        ctx->pc = 0x263E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E68u;
        // 0x263e6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E70u;
        goto label_263e70;
    }
    ctx->pc = 0x263E68u;
    SET_GPR_U32(ctx, 31, 0x263E70u);
    ctx->pc = 0x263E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263E68u;
    // 0x263e6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6130u, 0x263E68u, 0x263E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263E70u;
label_263e70:
    // 0x263e70: 0x1000003b  b           . + 4 + (0x3B << 2)
label_263e74:
    if (ctx->pc == 0x263E74u) {
        ctx->pc = 0x263E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E70u;
        // 0x263e74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E78u;
        goto label_263e78;
    }
    ctx->pc = 0x263E70u;
    {
        const bool branch_taken_0x263e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E70u;
        // 0x263e74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e70) {
            ctx->pc = 0x263F60u;
            goto label_263f60;
        }
    }
    ctx->pc = 0x263E78u;
label_263e78:
    // 0x263e78: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
label_263e7c:
    if (ctx->pc == 0x263E7Cu) {
        ctx->pc = 0x263E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E78u;
        // 0x263e7c: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E80u;
        goto label_263e80;
    }
    ctx->pc = 0x263E78u;
    {
        const bool branch_taken_0x263e78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x263e78) {
            ctx->pc = 0x263E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263E78u;
            // 0x263e7c: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263E90u;
            goto label_263e90;
        }
    }
    ctx->pc = 0x263E80u;
label_263e80:
    // 0x263e80: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x263e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_263e84:
    // 0x263e84: 0x54620018  bnel        $v1, $v0, . + 4 + (0x18 << 2)
label_263e88:
    if (ctx->pc == 0x263E88u) {
        ctx->pc = 0x263E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E84u;
        // 0x263e88: 0x240203f0  addiu       $v0, $zero, 0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E8Cu;
        goto label_263e8c;
    }
    ctx->pc = 0x263E84u;
    {
        const bool branch_taken_0x263e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x263e84) {
            ctx->pc = 0x263E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263E84u;
            // 0x263e88: 0x240203f0  addiu       $v0, $zero, 0x3F0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263EE8u;
            goto label_263ee8;
        }
    }
    ctx->pc = 0x263E8Cu;
label_263e8c:
    // 0x263e8c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x263e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_263e90:
    // 0x263e90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x263e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263e94:
    // 0x263e94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x263e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_263e98:
    // 0x263e98: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x263e98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263e9c:
    // 0x263e9c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263ea0:
    // 0x263ea0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x263ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_263ea4:
    // 0x263ea4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x263ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_263ea8:
    // 0x263ea8: 0x40f809  jalr        $v0
label_263eac:
    if (ctx->pc == 0x263EACu) {
        ctx->pc = 0x263EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EA8u;
        // 0x263eac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263EB0u;
        goto label_263eb0;
    }
    ctx->pc = 0x263EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263EB0u);
        ctx->pc = 0x263EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EA8u;
        // 0x263eac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263EA8u, 0x263EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263EB0u;
label_263eb0:
    // 0x263eb0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x263eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_263eb4:
    // 0x263eb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263eb8:
    // 0x263eb8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x263eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_263ebc:
    // 0x263ebc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x263ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_263ec0:
    // 0x263ec0: 0x24500018  addiu       $s0, $v0, 0x18
    ctx->pc = 0x263ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_263ec4:
    // 0x263ec4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x263ec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263ec8:
    // 0x263ec8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x263ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_263ecc:
    // 0x263ecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263ed0:
    // 0x263ed0: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x263ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_263ed4:
    // 0x263ed4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x263ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_263ed8:
    // 0x263ed8: 0xc09a7fc  jal         func_269FF0
label_263edc:
    if (ctx->pc == 0x263EDCu) {
        ctx->pc = 0x263EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263ED8u;
        // 0x263edc: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263EE0u;
        goto label_263ee0;
    }
    ctx->pc = 0x263ED8u;
    SET_GPR_U32(ctx, 31, 0x263EE0u);
    ctx->pc = 0x263EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263ED8u;
    // 0x263edc: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269FF0u, 0x263ED8u, 0x263EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263EE0u;
label_263ee0:
    // 0x263ee0: 0x1000001f  b           . + 4 + (0x1F << 2)
label_263ee4:
    if (ctx->pc == 0x263EE4u) {
        ctx->pc = 0x263EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EE0u;
        // 0x263ee4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263EE8u;
        goto label_263ee8;
    }
    ctx->pc = 0x263EE0u;
    {
        const bool branch_taken_0x263ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EE0u;
        // 0x263ee4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263ee0) {
            ctx->pc = 0x263F60u;
            goto label_263f60;
        }
    }
    ctx->pc = 0x263EE8u;
label_263ee8:
    // 0x263ee8: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
label_263eec:
    if (ctx->pc == 0x263EECu) {
        ctx->pc = 0x263EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EE8u;
        // 0x263eec: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263EF0u;
        goto label_263ef0;
    }
    ctx->pc = 0x263EE8u;
    {
        const bool branch_taken_0x263ee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x263ee8) {
            ctx->pc = 0x263EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263EE8u;
            // 0x263eec: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263F00u;
            goto label_263f00;
        }
    }
    ctx->pc = 0x263EF0u;
label_263ef0:
    // 0x263ef0: 0x24020405  addiu       $v0, $zero, 0x405
    ctx->pc = 0x263ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
label_263ef4:
    // 0x263ef4: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
label_263ef8:
    if (ctx->pc == 0x263EF8u) {
        ctx->pc = 0x263EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EF4u;
        // 0x263ef8: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263EFCu;
        goto label_263efc;
    }
    ctx->pc = 0x263EF4u;
    {
        const bool branch_taken_0x263ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x263ef4) {
            ctx->pc = 0x263EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263EF4u;
            // 0x263ef8: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263F44u;
            goto label_263f44;
        }
    }
    ctx->pc = 0x263EFCu;
label_263efc:
    // 0x263efc: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x263efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_263f00:
    // 0x263f00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x263f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_263f04:
    // 0x263f04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x263f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263f08:
    // 0x263f08: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x263f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263f0c:
    // 0x263f0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263f10:
    // 0x263f10: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x263f10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_263f14:
    // 0x263f14: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x263f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_263f18:
    // 0x263f18: 0x40f809  jalr        $v0
label_263f1c:
    if (ctx->pc == 0x263F1Cu) {
        ctx->pc = 0x263F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F18u;
        // 0x263f1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263F20u;
        goto label_263f20;
    }
    ctx->pc = 0x263F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263F20u);
        ctx->pc = 0x263F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F18u;
        // 0x263f1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263F18u, 0x263F20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263F20u;
label_263f20:
    // 0x263f20: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x263f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_263f24:
    // 0x263f24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263f28:
    // 0x263f28: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x263f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_263f2c:
    // 0x263f2c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x263f2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263f30:
    // 0x263f30: 0xc09a862  jal         func_26A188
label_263f34:
    if (ctx->pc == 0x263F34u) {
        ctx->pc = 0x263F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F30u;
        // 0x263f34: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263F38u;
        goto label_263f38;
    }
    ctx->pc = 0x263F30u;
    SET_GPR_U32(ctx, 31, 0x263F38u);
    ctx->pc = 0x263F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F30u;
    // 0x263f34: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A188u, 0x263F30u, 0x263F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F38u;
label_263f38:
    // 0x263f38: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x263f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_263f3c:
    // 0x263f3c: 0x10000008  b           . + 4 + (0x8 << 2)
label_263f40:
    if (ctx->pc == 0x263F40u) {
        ctx->pc = 0x263F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F3Cu;
        // 0x263f40: 0x24420030  addiu       $v0, $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263F44u;
        goto label_263f44;
    }
    ctx->pc = 0x263F3Cu;
    {
        const bool branch_taken_0x263f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F3Cu;
        // 0x263f40: 0x24420030  addiu       $v0, $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f3c) {
            ctx->pc = 0x263F60u;
            goto label_263f60;
        }
    }
    ctx->pc = 0x263F44u;
label_263f44:
    // 0x263f44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263f48:
    // 0x263f48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x263f48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_263f4c:
    // 0x263f4c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263f50:
    // 0x263f50: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x263f50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_263f54:
    // 0x263f54: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x263f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_263f58:
    // 0x263f58: 0x40f809  jalr        $v0
label_263f5c:
    if (ctx->pc == 0x263F5Cu) {
        ctx->pc = 0x263F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F58u;
        // 0x263f5c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263F60u;
        goto label_263f60;
    }
    ctx->pc = 0x263F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263F60u);
        ctx->pc = 0x263F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F58u;
        // 0x263f5c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263F58u, 0x263F60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263F60u;
label_263f60:
    // 0x263f60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x263f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_263f64:
    // 0x263f64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x263f64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_263f68:
    // 0x263f68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x263f68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_263f6c:
    // 0x263f6c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x263f6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_263f70:
    // 0x263f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_263f74:
    // 0x263f74: 0x3e00008  jr          $ra
label_263f78:
    if (ctx->pc == 0x263F78u) {
        ctx->pc = 0x263F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F74u;
        // 0x263f78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263F7Cu;
        goto label_263f7c;
    }
    ctx->pc = 0x263F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F74u;
        // 0x263f78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263F7Cu;
label_263f7c:
    // 0x263f7c: 0x0  nop
    ctx->pc = 0x263f7cu;
    // NOP
    ctx->pc = 0x263f80u;
}
