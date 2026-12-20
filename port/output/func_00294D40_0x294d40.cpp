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

// Function: func_00294D40
// Address: 0x294d40 - 0x294ed8
void func_00294D40_0x294d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00294D40_0x294d40");
#endif

    switch (ctx->pc) {
        case 0x294dacu: goto label_294dac;
        case 0x294dc4u: goto label_294dc4;
        case 0x294ddcu: goto label_294ddc;
        case 0x294e10u: goto label_294e10;
        case 0x294e30u: goto label_294e30;
        case 0x294e60u: goto label_294e60;
        case 0x294e78u: goto label_294e78;
        case 0x294eb8u: goto label_294eb8;
        default: break;
    }

    ctx->pc = 0x294d40u;

    // 0x294d40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x294d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x294d44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x294d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x294d48: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x294d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x294d4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x294d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x294d50: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x294d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294d54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x294d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x294d58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x294d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294d5c: 0x1082003b  beq         $a0, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x294D5Cu;
    {
        const bool branch_taken_0x294d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x294D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294D5Cu;
        // 0x294d60: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294d5c) {
            ctx->pc = 0x294E4Cu;
            goto label_294e4c;
        }
    }
    ctx->pc = 0x294D64u;
    // 0x294d64: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x294d64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x294d68: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x294D68u;
    {
        const bool branch_taken_0x294d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x294D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294D68u;
        // 0x294d6c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294d68) {
            ctx->pc = 0x294D80u;
            goto label_294d80;
        }
    }
    ctx->pc = 0x294D70u;
    // 0x294d70: 0x1082004a  beq         $a0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x294D70u;
    {
        const bool branch_taken_0x294d70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x294D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294D70u;
        // 0x294d74: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294d70) {
            ctx->pc = 0x294E9Cu;
            goto label_294e9c;
        }
    }
    ctx->pc = 0x294D78u;
    // 0x294d78: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x294D78u;
    {
        const bool branch_taken_0x294d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294D78u;
        // 0x294d7c: 0xdfb20020  ld          $s2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294d78) {
            ctx->pc = 0x294EC4u;
            goto label_294ec4;
        }
    }
    ctx->pc = 0x294D80u;
label_294d80:
    // 0x294d80: 0x1880004f  blez        $a0, . + 4 + (0x4F << 2)
    ctx->pc = 0x294D80u;
    {
        const bool branch_taken_0x294d80 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x294D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294D80u;
        // 0x294d84: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294d80) {
            ctx->pc = 0x294EC0u;
            goto label_294ec0;
        }
    }
    ctx->pc = 0x294D88u;
    // 0x294d88: 0x52000019  beql        $s0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x294D88u;
    {
        const bool branch_taken_0x294d88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x294d88) {
            ctx->pc = 0x294D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294D88u;
            // 0x294d8c: 0x8e320014  lw          $s2, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294DF0u;
            goto label_294df0;
        }
    }
    ctx->pc = 0x294D90u;
    // 0x294d90: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x294d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x294d94: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x294d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x294d98: 0x2c420141  sltiu       $v0, $v0, 0x141
    ctx->pc = 0x294d98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)321) ? 1 : 0);
    // 0x294d9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x294D9Cu;
    {
        const bool branch_taken_0x294d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x294DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294D9Cu;
        // 0x294da0: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294d9c) {
            ctx->pc = 0x294DACu;
            goto label_294dac;
        }
    }
    ctx->pc = 0x294DA4u;
    // 0x294da4: 0xc0a5910  jal         func_296440
    ctx->pc = 0x294DA4u;
    SET_GPR_U32(ctx, 31, 0x294DACu);
    ctx->pc = 0x294DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294DA4u;
    // 0x294da8: 0x24846808  addiu       $a0, $a0, 0x6808 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296440u, 0x294DA4u, 0x294DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294DACu;
label_294dac:
    // 0x294dac: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x294dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x294db0: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x294db0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x294db4: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x294db4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x294db8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x294db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x294dbc: 0xc0a6a16  jal         func_29A858
    ctx->pc = 0x294DBCu;
    SET_GPR_U32(ctx, 31, 0x294DC4u);
    ctx->pc = 0x294DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294DBCu;
    // 0x294dc0: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A858u, 0x294DBCu, 0x294DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294DC4u;
label_294dc4:
    // 0x294dc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x294dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294dc8: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x294DC8u;
    {
        const bool branch_taken_0x294dc8 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x294dc8) {
            ctx->pc = 0x294DDCu;
            goto label_294ddc;
        }
    }
    ctx->pc = 0x294DD0u;
    // 0x294dd0: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x294dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x294dd4: 0xc0a5910  jal         func_296440
    ctx->pc = 0x294DD4u;
    SET_GPR_U32(ctx, 31, 0x294DDCu);
    ctx->pc = 0x294DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294DD4u;
    // 0x294dd8: 0x24846830  addiu       $a0, $a0, 0x6830 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296440u, 0x294DD4u, 0x294DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294DDCu;
label_294ddc:
    // 0x294ddc: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x294ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x294de0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x294de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x294de4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x294de4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x294de8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x294DE8u;
    {
        const bool branch_taken_0x294de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294DE8u;
        // 0x294dec: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294de8) {
            ctx->pc = 0x294EC0u;
            goto label_294ec0;
        }
    }
    ctx->pc = 0x294DF0u;
label_294df0:
    // 0x294df0: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x294df0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x294df4: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x294df4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x294df8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x294df8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x294dfc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x294DFCu;
    {
        const bool branch_taken_0x294dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x294E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294DFCu;
        // 0x294e00: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294dfc) {
            ctx->pc = 0x294E40u;
            goto label_294e40;
        }
    }
    ctx->pc = 0x294E04u;
    // 0x294e04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x294E04u;
    {
        const bool branch_taken_0x294e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294E04u;
        // 0x294e08: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294e04) {
            ctx->pc = 0x294E14u;
            goto label_294e14;
        }
    }
    ctx->pc = 0x294E0Cu;
    // 0x294e0c: 0x0  nop
    ctx->pc = 0x294e0cu;
    // NOP
label_294e10:
    // 0x294e10: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x294e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_294e14:
    // 0x294e14: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x294e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x294e18: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x294e18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x294e1c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x294e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x294e20: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x294e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x294e24: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x294e24u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x294e28: 0xc0a5330  jal         func_294CC0
    ctx->pc = 0x294E28u;
    SET_GPR_U32(ctx, 31, 0x294E30u);
    ctx->pc = 0x294E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294E28u;
    // 0x294e2c: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294CC0u, 0x294E28u, 0x294E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294E30u;
label_294e30:
    // 0x294e30: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x294e30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x294e34: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x294e34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x294e38: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x294E38u;
    {
        const bool branch_taken_0x294e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x294e38) {
            ctx->pc = 0x294E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294E38u;
            // 0x294e3c: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294E10u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_294e10;
        }
    }
    ctx->pc = 0x294E40u;
label_294e40:
    // 0x294e40: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x294e40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x294e44: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x294E44u;
    {
        const bool branch_taken_0x294e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294E44u;
        // 0x294e48: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294e44) {
            ctx->pc = 0x294EC0u;
            goto label_294ec0;
        }
    }
    ctx->pc = 0x294E4Cu;
label_294e4c:
    // 0x294e4c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x294e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x294e50: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x294e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x294e54: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x294e54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x294e58: 0xc0a6a24  jal         func_29A890
    ctx->pc = 0x294E58u;
    SET_GPR_U32(ctx, 31, 0x294E60u);
    ctx->pc = 0x294E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294E58u;
    // 0x294e5c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A890u, 0x294E58u, 0x294E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294E60u;
label_294e60:
    // 0x294e60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x294e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294e64: 0x4a30006  bgezl       $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x294E64u;
    {
        const bool branch_taken_0x294e64 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x294e64) {
            ctx->pc = 0x294E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294E64u;
            // 0x294e68: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294E80u;
            goto label_294e80;
        }
    }
    ctx->pc = 0x294E6Cu;
    // 0x294e6c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x294e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x294e70: 0xc0a5910  jal         func_296440
    ctx->pc = 0x294E70u;
    SET_GPR_U32(ctx, 31, 0x294E78u);
    ctx->pc = 0x294E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294E70u;
    // 0x294e74: 0x24846848  addiu       $a0, $a0, 0x6848 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296440u, 0x294E70u, 0x294E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294E78u;
label_294e78:
    // 0x294e78: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x294E78u;
    {
        const bool branch_taken_0x294e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x294e78) {
            ctx->pc = 0x294EB8u;
            goto label_294eb8;
        }
    }
    ctx->pc = 0x294E80u;
label_294e80:
    // 0x294e80: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x294e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x294e84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x294e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x294e88: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x294e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x294e8c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x294e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x294e90: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x294e90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x294e94: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x294E94u;
    {
        const bool branch_taken_0x294e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294E94u;
        // 0x294e98: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294e94) {
            ctx->pc = 0x294EC0u;
            goto label_294ec0;
        }
    }
    ctx->pc = 0x294E9Cu;
label_294e9c:
    // 0x294e9c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x294e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x294ea0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x294EA0u;
    {
        const bool branch_taken_0x294ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x294ea0) {
            ctx->pc = 0x294EB8u;
            goto label_294eb8;
        }
    }
    ctx->pc = 0x294EA8u;
    // 0x294ea8: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x294ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x294eac: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x294eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x294eb0: 0xc0a5910  jal         func_296440
    ctx->pc = 0x294EB0u;
    SET_GPR_U32(ctx, 31, 0x294EB8u);
    ctx->pc = 0x294EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294EB0u;
    // 0x294eb4: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296440u, 0x294EB0u, 0x294EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294EB8u;
label_294eb8:
    // 0x294eb8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x294eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x294ebc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x294ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_294ec0:
    // 0x294ec0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x294ec0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_294ec4:
    // 0x294ec4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x294ec4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x294ec8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x294ec8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x294ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x294ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x294ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294ECCu;
        // 0x294ed0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294ED4u;
    // 0x294ed4: 0x0  nop
    ctx->pc = 0x294ed4u;
    // NOP
    ctx->pc = 0x294ed8u;
}
