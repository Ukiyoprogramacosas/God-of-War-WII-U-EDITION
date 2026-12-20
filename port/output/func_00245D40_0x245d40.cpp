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

// Function: func_00245D40
// Address: 0x245d40 - 0x246078
void func_00245D40_0x245d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00245D40_0x245d40");
#endif

    switch (ctx->pc) {
        case 0x245d70u: goto label_245d70;
        case 0x245d80u: goto label_245d80;
        case 0x245d90u: goto label_245d90;
        case 0x245de8u: goto label_245de8;
        case 0x245e30u: goto label_245e30;
        case 0x245e40u: goto label_245e40;
        case 0x245e50u: goto label_245e50;
        case 0x245ea8u: goto label_245ea8;
        case 0x245ee4u: goto label_245ee4;
        case 0x245ef0u: goto label_245ef0;
        case 0x245f6cu: goto label_245f6c;
        case 0x245f78u: goto label_245f78;
        case 0x245fd0u: goto label_245fd0;
        case 0x246004u: goto label_246004;
        case 0x246010u: goto label_246010;
        case 0x246068u: goto label_246068;
        default: break;
    }

    ctx->pc = 0x245d40u;

    // 0x245d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x245d44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245d48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x245d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x245d4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x245d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245d54: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x245d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x245d58: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x245D58u;
    {
        const bool branch_taken_0x245d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D58u;
        // 0x245d5c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245d58) {
            ctx->pc = 0x245D98u;
            goto label_245d98;
        }
    }
    ctx->pc = 0x245D60u;
    // 0x245d60: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x245d60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x245d64: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x245d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x245d68: 0xc04f824  jal         func_13E090
    ctx->pc = 0x245D68u;
    SET_GPR_U32(ctx, 31, 0x245D70u);
    ctx->pc = 0x245D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D68u;
    // 0x245d6c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x245D68u, 0x245D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D70u;
label_245d70:
    // 0x245d70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d74: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x245d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x245d78: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x245D78u;
    SET_GPR_U32(ctx, 31, 0x245D80u);
    ctx->pc = 0x245D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D78u;
    // 0x245d7c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x245D78u, 0x245D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D80u;
label_245d80:
    // 0x245d80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d84: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x245d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d88: 0xc0836e2  jal         func_20DB88
    ctx->pc = 0x245D88u;
    SET_GPR_U32(ctx, 31, 0x245D90u);
    ctx->pc = 0x245D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D88u;
    // 0x245d8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DB88u, 0x245D88u, 0x245D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D90u;
label_245d90:
    // 0x245d90: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x245d90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x245d94: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245d98:
    // 0x245d98: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x245d98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x245d9c: 0x2442b908  addiu       $v0, $v0, -0x46F8
    ctx->pc = 0x245d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949128));
    // 0x245da0: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x245da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x245da4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x245DA4u;
    {
        const bool branch_taken_0x245da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DA4u;
        // 0x245da8: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245da4) {
            ctx->pc = 0x245DE8u;
            goto label_245de8;
        }
    }
    ctx->pc = 0x245DACu;
    // 0x245dac: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x245dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x245db0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x245DB0u;
    {
        const bool branch_taken_0x245db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245db0) {
            ctx->pc = 0x245DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245DB0u;
            // 0x245db4: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245DCCu;
            goto label_245dcc;
        }
    }
    ctx->pc = 0x245DB8u;
    // 0x245db8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x245db8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x245dbc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x245dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x245dc0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x245DC0u;
    {
        const bool branch_taken_0x245dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DC0u;
        // 0x245dc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245dc0) {
            ctx->pc = 0x245DECu;
            goto label_245dec;
        }
    }
    ctx->pc = 0x245DC8u;
    // 0x245dc8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245dcc:
    // 0x245dcc: 0x8623002a  lh          $v1, 0x2A($s1)
    ctx->pc = 0x245dccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x245dd0: 0x2442b950  addiu       $v0, $v0, -0x46B0
    ctx->pc = 0x245dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949200));
    // 0x245dd4: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x245DD4u;
    {
        const bool branch_taken_0x245dd4 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x245DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DD4u;
        // 0x245dd8: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245dd4) {
            ctx->pc = 0x245DE8u;
            goto label_245de8;
        }
    }
    ctx->pc = 0x245DDCu;
    // 0x245ddc: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x245ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x245de0: 0xc08377a  jal         func_20DDE8
    ctx->pc = 0x245DE0u;
    SET_GPR_U32(ctx, 31, 0x245DE8u);
    ctx->pc = 0x245DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245DE0u;
    // 0x245de4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DDE8u, 0x245DE0u, 0x245DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245DE8u;
label_245de8:
    // 0x245de8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x245de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_245dec:
    // 0x245dec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245df4: 0x3e00008  jr          $ra
    ctx->pc = 0x245DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DF4u;
        // 0x245df8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245DFCu;
    // 0x245dfc: 0x0  nop
    ctx->pc = 0x245dfcu;
    // NOP
    // 0x245e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x245e04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x245e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245e08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x245e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x245e0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x245e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245e14: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x245e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x245e18: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x245E18u;
    {
        const bool branch_taken_0x245e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E18u;
        // 0x245e1c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245e18) {
            ctx->pc = 0x245E58u;
            goto label_245e58;
        }
    }
    ctx->pc = 0x245E20u;
    // 0x245e20: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x245e20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x245e24: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x245e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x245e28: 0xc04f824  jal         func_13E090
    ctx->pc = 0x245E28u;
    SET_GPR_U32(ctx, 31, 0x245E30u);
    ctx->pc = 0x245E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E28u;
    // 0x245e2c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x245E28u, 0x245E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E30u;
label_245e30:
    // 0x245e30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245e34: 0x24050390  addiu       $a1, $zero, 0x390
    ctx->pc = 0x245e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 912));
    // 0x245e38: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x245E38u;
    SET_GPR_U32(ctx, 31, 0x245E40u);
    ctx->pc = 0x245E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E38u;
    // 0x245e3c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x245E38u, 0x245E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E40u;
label_245e40:
    // 0x245e40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245e44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x245e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245e48: 0xc085806  jal         func_216018
    ctx->pc = 0x245E48u;
    SET_GPR_U32(ctx, 31, 0x245E50u);
    ctx->pc = 0x245E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E48u;
    // 0x245e4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216018u, 0x245E48u, 0x245E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E50u;
label_245e50:
    // 0x245e50: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x245e50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x245e54: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245e58:
    // 0x245e58: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x245e58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x245e5c: 0x2442b970  addiu       $v0, $v0, -0x4690
    ctx->pc = 0x245e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949232));
    // 0x245e60: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x245e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x245e64: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x245E64u;
    {
        const bool branch_taken_0x245e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E64u;
        // 0x245e68: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245e64) {
            ctx->pc = 0x245EA8u;
            goto label_245ea8;
        }
    }
    ctx->pc = 0x245E6Cu;
    // 0x245e6c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x245e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x245e70: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x245E70u;
    {
        const bool branch_taken_0x245e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245e70) {
            ctx->pc = 0x245E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245E70u;
            // 0x245e74: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245E8Cu;
            goto label_245e8c;
        }
    }
    ctx->pc = 0x245E78u;
    // 0x245e78: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x245e78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x245e7c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x245e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x245e80: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x245E80u;
    {
        const bool branch_taken_0x245e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E80u;
        // 0x245e84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245e80) {
            ctx->pc = 0x245EACu;
            goto label_245eac;
        }
    }
    ctx->pc = 0x245E88u;
    // 0x245e88: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245e8c:
    // 0x245e8c: 0x8623002a  lh          $v1, 0x2A($s1)
    ctx->pc = 0x245e8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x245e90: 0x2442b9b8  addiu       $v0, $v0, -0x4648
    ctx->pc = 0x245e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949304));
    // 0x245e94: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x245E94u;
    {
        const bool branch_taken_0x245e94 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x245E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E94u;
        // 0x245e98: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245e94) {
            ctx->pc = 0x245EA8u;
            goto label_245ea8;
        }
    }
    ctx->pc = 0x245E9Cu;
    // 0x245e9c: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x245e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x245ea0: 0xc085d8e  jal         func_217638
    ctx->pc = 0x245EA0u;
    SET_GPR_U32(ctx, 31, 0x245EA8u);
    ctx->pc = 0x245EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245EA0u;
    // 0x245ea4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217638u, 0x245EA0u, 0x245EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245EA8u;
label_245ea8:
    // 0x245ea8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x245ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_245eac:
    // 0x245eac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x245EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245EB4u;
        // 0x245eb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245EBCu;
    // 0x245ebc: 0x0  nop
    ctx->pc = 0x245ebcu;
    // NOP
    // 0x245ec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x245ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x245ec4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x245ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x245ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245ecc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x245eccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ed0: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x245ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x245ed4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x245ED4u;
    {
        const bool branch_taken_0x245ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245ED4u;
        // 0x245ed8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245ed4) {
            ctx->pc = 0x245EF8u;
            goto label_245ef8;
        }
    }
    ctx->pc = 0x245EDCu;
    // 0x245edc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x245EDCu;
    SET_GPR_U32(ctx, 31, 0x245EE4u);
    ctx->pc = 0x245EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245EDCu;
    // 0x245ee0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x245EDCu, 0x245EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245EE4u;
label_245ee4:
    // 0x245ee4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ee8: 0xc085f60  jal         func_217D80
    ctx->pc = 0x245EE8u;
    SET_GPR_U32(ctx, 31, 0x245EF0u);
    ctx->pc = 0x245EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245EE8u;
    // 0x245eec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217D80u, 0x245EE8u, 0x245EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245EF0u;
label_245ef0:
    // 0x245ef0: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x245ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x245ef4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245ef8:
    // 0x245ef8: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x245ef8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x245efc: 0x2442b9d8  addiu       $v0, $v0, -0x4628
    ctx->pc = 0x245efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949336));
    // 0x245f00: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x245f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x245f04: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x245F04u;
    {
        const bool branch_taken_0x245f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F04u;
        // 0x245f08: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245f04) {
            ctx->pc = 0x245F34u;
            goto label_245f34;
        }
    }
    ctx->pc = 0x245F0Cu;
    // 0x245f0c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x245f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x245f10: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x245F10u;
    {
        const bool branch_taken_0x245f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245f10) {
            ctx->pc = 0x245F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245F10u;
            // 0x245f14: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245F2Cu;
            goto label_245f2c;
        }
    }
    ctx->pc = 0x245F18u;
    // 0x245f18: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x245f18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x245f1c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x245f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x245f20: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x245F20u;
    {
        const bool branch_taken_0x245f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245f20) {
            ctx->pc = 0x245F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245F20u;
            // 0x245f24: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245F38u;
            goto label_245f38;
        }
    }
    ctx->pc = 0x245F28u;
    // 0x245f28: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245f2c:
    // 0x245f2c: 0x2442ba08  addiu       $v0, $v0, -0x45F8
    ctx->pc = 0x245f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949384));
    // 0x245f30: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x245f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_245f34:
    // 0x245f34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x245f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_245f38:
    // 0x245f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x245F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F3Cu;
        // 0x245f40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245F44u;
    // 0x245f44: 0x0  nop
    ctx->pc = 0x245f44u;
    // NOP
    // 0x245f48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x245f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x245f4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x245f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x245f50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245f54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x245f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245f58: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x245f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x245f5c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x245F5Cu;
    {
        const bool branch_taken_0x245f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F5Cu;
        // 0x245f60: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245f5c) {
            ctx->pc = 0x245F80u;
            goto label_245f80;
        }
    }
    ctx->pc = 0x245F64u;
    // 0x245f64: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x245F64u;
    SET_GPR_U32(ctx, 31, 0x245F6Cu);
    ctx->pc = 0x245F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245F64u;
    // 0x245f68: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x245F64u, 0x245F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F6Cu;
label_245f6c:
    // 0x245f6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245f70: 0xc085f72  jal         func_217DC8
    ctx->pc = 0x245F70u;
    SET_GPR_U32(ctx, 31, 0x245F78u);
    ctx->pc = 0x245F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245F70u;
    // 0x245f74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217DC8u, 0x245F70u, 0x245F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F78u;
label_245f78:
    // 0x245f78: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x245f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x245f7c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245f80:
    // 0x245f80: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x245f80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x245f84: 0x2442ba10  addiu       $v0, $v0, -0x45F0
    ctx->pc = 0x245f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949392));
    // 0x245f88: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x245f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x245f8c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x245F8Cu;
    {
        const bool branch_taken_0x245f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F8Cu;
        // 0x245f90: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245f8c) {
            ctx->pc = 0x245FD0u;
            goto label_245fd0;
        }
    }
    ctx->pc = 0x245F94u;
    // 0x245f94: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x245f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x245f98: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x245F98u;
    {
        const bool branch_taken_0x245f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245f98) {
            ctx->pc = 0x245F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245F98u;
            // 0x245f9c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245FB4u;
            goto label_245fb4;
        }
    }
    ctx->pc = 0x245FA0u;
    // 0x245fa0: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x245fa0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x245fa4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x245fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x245fa8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x245FA8u;
    {
        const bool branch_taken_0x245fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245fa8) {
            ctx->pc = 0x245FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245FA8u;
            // 0x245fac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245FD4u;
            goto label_245fd4;
        }
    }
    ctx->pc = 0x245FB0u;
    // 0x245fb0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245fb4:
    // 0x245fb4: 0x8603002a  lh          $v1, 0x2A($s0)
    ctx->pc = 0x245fb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x245fb8: 0x2442ba40  addiu       $v0, $v0, -0x45C0
    ctx->pc = 0x245fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949440));
    // 0x245fbc: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x245FBCu;
    {
        const bool branch_taken_0x245fbc = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x245FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FBCu;
        // 0x245fc0: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245fbc) {
            ctx->pc = 0x245FD0u;
            goto label_245fd0;
        }
    }
    ctx->pc = 0x245FC4u;
    // 0x245fc4: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x245fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x245fc8: 0xc085f82  jal         func_217E08
    ctx->pc = 0x245FC8u;
    SET_GPR_U32(ctx, 31, 0x245FD0u);
    ctx->pc = 0x245FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245FC8u;
    // 0x245fcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217E08u, 0x245FC8u, 0x245FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245FD0u;
label_245fd0:
    // 0x245fd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x245fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_245fd4:
    // 0x245fd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x245FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FD8u;
        // 0x245fdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245FE0u;
    // 0x245fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x245fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x245fe4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x245fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x245fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245fec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x245fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ff0: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x245ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x245ff4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x245FF4u;
    {
        const bool branch_taken_0x245ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FF4u;
        // 0x245ff8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245ff4) {
            ctx->pc = 0x246018u;
            goto label_246018;
        }
    }
    ctx->pc = 0x245FFCu;
    // 0x245ffc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x245FFCu;
    SET_GPR_U32(ctx, 31, 0x246004u);
    ctx->pc = 0x246000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245FFCu;
    // 0x246000: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x245FFCu, 0x246004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246004u;
label_246004:
    // 0x246004: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x246004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246008: 0xc085fc4  jal         func_217F10
    ctx->pc = 0x246008u;
    SET_GPR_U32(ctx, 31, 0x246010u);
    ctx->pc = 0x24600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246008u;
    // 0x24600c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217F10u, 0x246008u, 0x246010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246010u;
label_246010:
    // 0x246010: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x246010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x246014: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x246014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_246018:
    // 0x246018: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x246018u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x24601c: 0x2442ba60  addiu       $v0, $v0, -0x45A0
    ctx->pc = 0x24601cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949472));
    // 0x246020: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x246020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x246024: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x246024u;
    {
        const bool branch_taken_0x246024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x246028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246024u;
        // 0x246028: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246024) {
            ctx->pc = 0x246068u;
            goto label_246068;
        }
    }
    ctx->pc = 0x24602Cu;
    // 0x24602c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x24602cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x246030: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x246030u;
    {
        const bool branch_taken_0x246030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246030) {
            ctx->pc = 0x246034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246030u;
            // 0x246034: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24604Cu;
            goto label_24604c;
        }
    }
    ctx->pc = 0x246038u;
    // 0x246038: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x246038u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24603c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x24603cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x246040: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x246040u;
    {
        const bool branch_taken_0x246040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246040) {
            ctx->pc = 0x246044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246040u;
            // 0x246044: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24606Cu;
            goto label_24606c;
        }
    }
    ctx->pc = 0x246048u;
    // 0x246048: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x246048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_24604c:
    // 0x24604c: 0x8603002a  lh          $v1, 0x2A($s0)
    ctx->pc = 0x24604cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x246050: 0x2442ba98  addiu       $v0, $v0, -0x4568
    ctx->pc = 0x246050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949528));
    // 0x246054: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x246054u;
    {
        const bool branch_taken_0x246054 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x246058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246054u;
        // 0x246058: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246054) {
            ctx->pc = 0x246068u;
            goto label_246068;
        }
    }
    ctx->pc = 0x24605Cu;
    // 0x24605c: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x24605cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x246060: 0xc085fec  jal         func_217FB0
    ctx->pc = 0x246060u;
    SET_GPR_U32(ctx, 31, 0x246068u);
    ctx->pc = 0x246064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246060u;
    // 0x246064: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217FB0u, 0x246060u, 0x246068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246068u;
label_246068:
    // 0x246068: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x246068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_24606c:
    // 0x24606c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24606cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246070: 0x3e00008  jr          $ra
    ctx->pc = 0x246070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246070u;
        // 0x246074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246078u;
}
