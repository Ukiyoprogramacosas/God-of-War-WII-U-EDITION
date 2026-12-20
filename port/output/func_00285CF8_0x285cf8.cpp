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

// Function: func_00285CF8
// Address: 0x285cf8 - 0x286028
void func_00285CF8_0x285cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00285CF8_0x285cf8");
#endif

    switch (ctx->pc) {
        case 0x285d60u: goto label_285d60;
        case 0x285da4u: goto label_285da4;
        case 0x285dccu: goto label_285dcc;
        case 0x285de0u: goto label_285de0;
        case 0x285e08u: goto label_285e08;
        case 0x285e80u: goto label_285e80;
        case 0x285ea4u: goto label_285ea4;
        case 0x285ed4u: goto label_285ed4;
        case 0x285ee4u: goto label_285ee4;
        case 0x285f0cu: goto label_285f0c;
        case 0x285f60u: goto label_285f60;
        case 0x285f70u: goto label_285f70;
        case 0x285f88u: goto label_285f88;
        case 0x285fa8u: goto label_285fa8;
        case 0x285fc4u: goto label_285fc4;
        default: break;
    }

    ctx->pc = 0x285cf8u;

    // 0x285cf8: 0x27bdf960  addiu       $sp, $sp, -0x6A0
    ctx->pc = 0x285cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965600));
    // 0x285cfc: 0xffbe0680  sd          $fp, 0x680($sp)
    ctx->pc = 0x285cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1664), GPR_U64(ctx, 30));
    // 0x285d00: 0xffb60660  sd          $s6, 0x660($sp)
    ctx->pc = 0x285d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1632), GPR_U64(ctx, 22));
    // 0x285d04: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x285d04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285d08: 0xffb50650  sd          $s5, 0x650($sp)
    ctx->pc = 0x285d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1616), GPR_U64(ctx, 21));
    // 0x285d0c: 0xffb40640  sd          $s4, 0x640($sp)
    ctx->pc = 0x285d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1600), GPR_U64(ctx, 20));
    // 0x285d10: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x285d10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285d14: 0xffb30630  sd          $s3, 0x630($sp)
    ctx->pc = 0x285d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1584), GPR_U64(ctx, 19));
    // 0x285d18: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x285d18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285d1c: 0xffb00600  sd          $s0, 0x600($sp)
    ctx->pc = 0x285d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 16));
    // 0x285d20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x285d20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285d24: 0xffbf0690  sd          $ra, 0x690($sp)
    ctx->pc = 0x285d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1680), GPR_U64(ctx, 31));
    // 0x285d28: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x285d28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285d2c: 0xffb70670  sd          $s7, 0x670($sp)
    ctx->pc = 0x285d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1648), GPR_U64(ctx, 23));
    // 0x285d30: 0xffb20620  sd          $s2, 0x620($sp)
    ctx->pc = 0x285d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1568), GPR_U64(ctx, 18));
    // 0x285d34: 0xffb10610  sd          $s1, 0x610($sp)
    ctx->pc = 0x285d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1552), GPR_U64(ctx, 17));
    // 0x285d38: 0xafa705e4  sw          $a3, 0x5E4($sp)
    ctx->pc = 0x285d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1508), GPR_U32(ctx, 7));
    // 0x285d3c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x285d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x285d40: 0x8e770008  lw          $s7, 0x8($s3)
    ctx->pc = 0x285d40u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x285d44: 0xafb005e8  sw          $s0, 0x5E8($sp)
    ctx->pc = 0x285d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1512), GPR_U32(ctx, 16));
    // 0x285d48: 0x2b02b  sltu        $s6, $zero, $v0
    ctx->pc = 0x285d48u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x285d4c: 0x8cf10000  lw          $s1, 0x0($a3)
    ctx->pc = 0x285d4cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x285d50: 0xafa005f4  sw          $zero, 0x5F4($sp)
    ctx->pc = 0x285d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1524), GPR_U32(ctx, 0));
    // 0x285d54: 0xafa005f8  sw          $zero, 0x5F8($sp)
    ctx->pc = 0x285d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1528), GPR_U32(ctx, 0));
    // 0x285d58: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x285D58u;
    {
        const bool branch_taken_0x285d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D58u;
        // 0x285d5c: 0xafa005e0  sw          $zero, 0x5E0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1504), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d58) {
            ctx->pc = 0x285E90u;
            goto label_285e90;
        }
    }
    ctx->pc = 0x285D60u;
label_285d60:
    // 0x285d60: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x285d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x285d64: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x285D64u;
    {
        const bool branch_taken_0x285d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x285d64) {
            ctx->pc = 0x285D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285D64u;
            // 0x285d68: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285D74u;
            goto label_285d74;
        }
    }
    ctx->pc = 0x285D6Cu;
    // 0x285d6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x285D6Cu;
    {
        const bool branch_taken_0x285d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D6Cu;
        // 0x285d70: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d6c) {
            ctx->pc = 0x285D84u;
            goto label_285d84;
        }
    }
    ctx->pc = 0x285D74u;
label_285d74:
    // 0x285d74: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x285d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x285d78: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x285d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x285d7c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x285d7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x285d80: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x285d80u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_285d84:
    // 0x285d84: 0x12c0000a  beqz        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x285D84u;
    {
        const bool branch_taken_0x285d84 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x285D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D84u;
        // 0x285d88: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d84) {
            ctx->pc = 0x285DB0u;
            goto label_285db0;
        }
    }
    ctx->pc = 0x285D8Cu;
    // 0x285d8c: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x285d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x285d90: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x285d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x285d94: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x285d94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285d98: 0x27a805e0  addiu       $t0, $sp, 0x5E0
    ctx->pc = 0x285d98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1504));
    // 0x285d9c: 0xc0a1684  jal         func_285A10
    ctx->pc = 0x285D9Cu;
    SET_GPR_U32(ctx, 31, 0x285DA4u);
    ctx->pc = 0x285DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285D9Cu;
    // 0x285da0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285A10u, 0x285D9Cu, 0x285DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285DA4u;
label_285da4:
    // 0x285da4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x285da4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285da8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x285DA8u;
    {
        const bool branch_taken_0x285da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DA8u;
        // 0x285dac: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285da8) {
            ctx->pc = 0x285DE4u;
            goto label_285de4;
        }
    }
    ctx->pc = 0x285DB0u;
label_285db0:
    // 0x285db0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x285DB0u;
    {
        const bool branch_taken_0x285db0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x285DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DB0u;
        // 0x285db4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285db0) {
            ctx->pc = 0x285DD4u;
            goto label_285dd4;
        }
    }
    ctx->pc = 0x285DB8u;
    // 0x285db8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x285db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x285dbc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x285dbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285dc0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x285dc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285dc4: 0xc0a1684  jal         func_285A10
    ctx->pc = 0x285DC4u;
    SET_GPR_U32(ctx, 31, 0x285DCCu);
    ctx->pc = 0x285DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285DC4u;
    // 0x285dc8: 0x27a805e0  addiu       $t0, $sp, 0x5E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285A10u, 0x285DC4u, 0x285DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285DCCu;
label_285dcc:
    // 0x285dcc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x285DCCu;
    {
        const bool branch_taken_0x285dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DCCu;
        // 0x285dd0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285dcc) {
            ctx->pc = 0x285DE4u;
            goto label_285de4;
        }
    }
    ctx->pc = 0x285DD4u;
label_285dd4:
    // 0x285dd4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x285dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x285dd8: 0xc0a164e  jal         func_285938
    ctx->pc = 0x285DD8u;
    SET_GPR_U32(ctx, 31, 0x285DE0u);
    ctx->pc = 0x285DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285DD8u;
    // 0x285ddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285938u, 0x285DD8u, 0x285DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285DE0u;
label_285de0:
    // 0x285de0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x285de0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_285de4:
    // 0x285de4: 0x12a00022  beqz        $s5, . + 4 + (0x22 << 2)
    ctx->pc = 0x285DE4u;
    {
        const bool branch_taken_0x285de4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x285DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DE4u;
        // 0x285de8: 0x8fa205e0  lw          $v0, 0x5E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285de4) {
            ctx->pc = 0x285E70u;
            goto label_285e70;
        }
    }
    ctx->pc = 0x285DECu;
    // 0x285dec: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x285DECu;
    {
        const bool branch_taken_0x285dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x285DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DECu;
        // 0x285df0: 0x8fa205f8  lw          $v0, 0x5F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285dec) {
            ctx->pc = 0x285E68u;
            goto label_285e68;
        }
    }
    ctx->pc = 0x285DF4u;
    // 0x285df4: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x285DF4u;
    {
        const bool branch_taken_0x285df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x285df4) {
            ctx->pc = 0x285DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285DF4u;
            // 0x285df8: 0x9624029a  lhu         $a0, 0x29A($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285E74u;
            goto label_285e74;
        }
    }
    ctx->pc = 0x285DFCu;
    // 0x285dfc: 0x27a302f0  addiu       $v1, $sp, 0x2F0
    ctx->pc = 0x285dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x285e00: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x285e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285e04: 0x262402e0  addiu       $a0, $s1, 0x2E0
    ctx->pc = 0x285e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 736));
label_285e08:
    // 0x285e08: 0xdc450000  ld          $a1, 0x0($v0)
    ctx->pc = 0x285e08u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x285e0c: 0xdc460008  ld          $a2, 0x8($v0)
    ctx->pc = 0x285e0cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x285e10: 0xdc470010  ld          $a3, 0x10($v0)
    ctx->pc = 0x285e10u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x285e14: 0xdc480018  ld          $t0, 0x18($v0)
    ctx->pc = 0x285e14u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x285e18: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x285e18u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x285e1c: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x285e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x285e20: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x285e20u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x285e24: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x285e24u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x285e28: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x285e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x285e2c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x285e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x285e30: 0x0  nop
    ctx->pc = 0x285e30u;
    // NOP
    // 0x285e34: 0x1444fff4  bne         $v0, $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x285E34u;
    {
        const bool branch_taken_0x285e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x285e34) {
            ctx->pc = 0x285E08u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_285e08;
        }
    }
    ctx->pc = 0x285E3Cu;
    // 0x285e3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x285e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285e40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x285e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285e44: 0xafb005f0  sw          $s0, 0x5F0($sp)
    ctx->pc = 0x285e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1520), GPR_U32(ctx, 16));
    // 0x285e48: 0xafb505ec  sw          $s5, 0x5EC($sp)
    ctx->pc = 0x285e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1516), GPR_U32(ctx, 21));
    // 0x285e4c: 0xafa405f8  sw          $a0, 0x5F8($sp)
    ctx->pc = 0x285e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1528), GPR_U32(ctx, 4));
    // 0x285e50: 0xafa505f4  sw          $a1, 0x5F4($sp)
    ctx->pc = 0x285e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1524), GPR_U32(ctx, 5));
    // 0x285e54: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x285e54u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x285e58: 0xdc470008  ld          $a3, 0x8($v0)
    ctx->pc = 0x285e58u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x285e5c: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x285e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x285e60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x285E60u;
    {
        const bool branch_taken_0x285e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285E60u;
        // 0x285e64: 0xfc670008  sd          $a3, 0x8($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285e60) {
            ctx->pc = 0x285E70u;
            goto label_285e70;
        }
    }
    ctx->pc = 0x285E68u;
label_285e68:
    // 0x285e68: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x285E68u;
    {
        const bool branch_taken_0x285e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285E68u;
        // 0x285e6c: 0xafa005f4  sw          $zero, 0x5F4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1524), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285e68) {
            ctx->pc = 0x285EB0u;
            goto label_285eb0;
        }
    }
    ctx->pc = 0x285E70u;
label_285e70:
    // 0x285e70: 0x9624029a  lhu         $a0, 0x29A($s1)
    ctx->pc = 0x285e70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
label_285e74:
    // 0x285e74: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x285e74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285e78: 0xc0a16d6  jal         func_285B58
    ctx->pc = 0x285E78u;
    SET_GPR_U32(ctx, 31, 0x285E80u);
    ctx->pc = 0x285E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285E78u;
    // 0x285e7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285B58u, 0x285E78u, 0x285E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285E80u;
label_285e80:
    // 0x285e80: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x285e80u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x285e84: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x285e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x285e88: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x285e88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x285e8c: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x285e8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_285e90:
    // 0x285e90: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x285e90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285e94: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x285e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285e98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x285e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285e9c: 0xc0a1718  jal         func_285C60
    ctx->pc = 0x285E9Cu;
    SET_GPR_U32(ctx, 31, 0x285EA4u);
    ctx->pc = 0x285EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285E9Cu;
    // 0x285ea0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285C60u, 0x285E9Cu, 0x285EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285EA4u;
label_285ea4:
    // 0x285ea4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x285ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285ea8: 0x1620ffad  bnez        $s1, . + 4 + (-0x53 << 2)
    ctx->pc = 0x285EA8u;
    {
        const bool branch_taken_0x285ea8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x285EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285EA8u;
        // 0x285eac: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ea8) {
            ctx->pc = 0x285D60u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_285d60;
        }
    }
    ctx->pc = 0x285EB0u;
label_285eb0:
    // 0x285eb0: 0x8fa505f8  lw          $a1, 0x5F8($sp)
    ctx->pc = 0x285eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1528)));
    // 0x285eb4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x285EB4u;
    {
        const bool branch_taken_0x285eb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x285EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285EB4u;
        // 0x285eb8: 0x8fa605f4  lw          $a2, 0x5F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285eb4) {
            ctx->pc = 0x285ED4u;
            goto label_285ed4;
        }
    }
    ctx->pc = 0x285EBCu;
    // 0x285ebc: 0x27b102f0  addiu       $s1, $sp, 0x2F0
    ctx->pc = 0x285ebcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x285ec0: 0x8fb505ec  lw          $s5, 0x5EC($sp)
    ctx->pc = 0x285ec0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1516)));
    // 0x285ec4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x285EC4u;
    {
        const bool branch_taken_0x285ec4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x285EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285EC4u;
        // 0x285ec8: 0x8fb005f0  lw          $s0, 0x5F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ec4) {
            ctx->pc = 0x285ED4u;
            goto label_285ed4;
        }
    }
    ctx->pc = 0x285ECCu;
    // 0x285ecc: 0xc0a173c  jal         func_285CF0
    ctx->pc = 0x285ECCu;
    SET_GPR_U32(ctx, 31, 0x285ED4u);
    ctx->pc = 0x285CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285CF0u, 0x285ECCu, 0x285ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285ED4u;
label_285ed4:
    // 0x285ed4: 0x56a00004  bnel        $s5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x285ED4u;
    {
        const bool branch_taken_0x285ed4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x285ed4) {
            ctx->pc = 0x285ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285ED4u;
            // 0x285ed8: 0xae750000  sw          $s5, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285EE8u;
            goto label_285ee8;
        }
    }
    ctx->pc = 0x285EDCu;
    // 0x285edc: 0xc0a1524  jal         func_285490
    ctx->pc = 0x285EDCu;
    SET_GPR_U32(ctx, 31, 0x285EE4u);
    ctx->pc = 0x285490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285490u, 0x285EDCu, 0x285EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285EE4u;
label_285ee4:
    // 0x285ee4: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x285ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
label_285ee8:
    // 0x285ee8: 0x8fa705e8  lw          $a3, 0x5E8($sp)
    ctx->pc = 0x285ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1512)));
    // 0x285eec: 0x16070003  bne         $s0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x285EECu;
    {
        const bool branch_taken_0x285eec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 7));
        ctx->pc = 0x285EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285EECu;
        // 0x285ef0: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285eec) {
            ctx->pc = 0x285EFCu;
            goto label_285efc;
        }
    }
    ctx->pc = 0x285EF4u;
    // 0x285ef4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x285EF4u;
    {
        const bool branch_taken_0x285ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285EF4u;
        // 0x285ef8: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ef4) {
            ctx->pc = 0x285FECu;
            goto label_285fec;
        }
    }
    ctx->pc = 0x285EFCu;
label_285efc:
    // 0x285efc: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x285efcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285f00: 0x8fb005e8  lw          $s0, 0x5E8($sp)
    ctx->pc = 0x285f00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1512)));
    // 0x285f04: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x285f04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285f08: 0x27c402e0  addiu       $a0, $fp, 0x2E0
    ctx->pc = 0x285f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 736));
label_285f0c:
    // 0x285f0c: 0xdc480000  ld          $t0, 0x0($v0)
    ctx->pc = 0x285f0cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x285f10: 0xdc450008  ld          $a1, 0x8($v0)
    ctx->pc = 0x285f10u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x285f14: 0xdc460010  ld          $a2, 0x10($v0)
    ctx->pc = 0x285f14u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x285f18: 0xdc470018  ld          $a3, 0x18($v0)
    ctx->pc = 0x285f18u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x285f1c: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x285f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x285f20: 0xfc650008  sd          $a1, 0x8($v1)
    ctx->pc = 0x285f20u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 5));
    // 0x285f24: 0xfc660010  sd          $a2, 0x10($v1)
    ctx->pc = 0x285f24u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 6));
    // 0x285f28: 0xfc670018  sd          $a3, 0x18($v1)
    ctx->pc = 0x285f28u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 7));
    // 0x285f2c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x285f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x285f30: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x285f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x285f34: 0x0  nop
    ctx->pc = 0x285f34u;
    // NOP
    // 0x285f38: 0x1444fff4  bne         $v0, $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x285F38u;
    {
        const bool branch_taken_0x285f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x285f38) {
            ctx->pc = 0x285F0Cu;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_285f0c;
        }
    }
    ctx->pc = 0x285F40u;
    // 0x285f40: 0xdc480000  ld          $t0, 0x0($v0)
    ctx->pc = 0x285f40u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x285f44: 0xdc440008  ld          $a0, 0x8($v0)
    ctx->pc = 0x285f44u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x285f48: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x285f48u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x285f4c: 0xfc640008  sd          $a0, 0x8($v1)
    ctx->pc = 0x285f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 4));
    // 0x285f50: 0x8fa705e8  lw          $a3, 0x5E8($sp)
    ctx->pc = 0x285f50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1512)));
    // 0x285f54: 0x50f60022  beql        $a3, $s6, . + 4 + (0x22 << 2)
    ctx->pc = 0x285F54u;
    {
        const bool branch_taken_0x285f54 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 22));
        if (branch_taken_0x285f54) {
            ctx->pc = 0x285F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285F54u;
            // 0x285f58: 0x9622029a  lhu         $v0, 0x29A($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285FE0u;
            goto label_285fe0;
        }
    }
    ctx->pc = 0x285F5Cu;
    // 0x285f5c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x285f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_285f60:
    // 0x285f60: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x285f60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285f64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x285f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285f68: 0xc0a1718  jal         func_285C60
    ctx->pc = 0x285F68u;
    SET_GPR_U32(ctx, 31, 0x285F70u);
    ctx->pc = 0x285F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285F68u;
    // 0x285f6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285C60u, 0x285F68u, 0x285F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285F70u;
label_285f70:
    // 0x285f70: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x285f70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285f74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x285f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285f78: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x285f78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285f7c: 0x9624029a  lhu         $a0, 0x29A($s1)
    ctx->pc = 0x285f7cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
    // 0x285f80: 0x2633029c  addiu       $s3, $s1, 0x29C
    ctx->pc = 0x285f80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 668));
    // 0x285f84: 0x0  nop
    ctx->pc = 0x285f84u;
    // NOP
label_285f88:
    // 0x285f88: 0x12040008  beq         $s0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x285F88u;
    {
        const bool branch_taken_0x285f88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x285F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285F88u;
        // 0x285f8c: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285f88) {
            ctx->pc = 0x285FACu;
            goto label_285fac;
        }
    }
    ctx->pc = 0x285F90u;
    // 0x285f90: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x285f90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x285f94: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x285F94u;
    {
        const bool branch_taken_0x285f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x285F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285F94u;
        // 0x285f98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285f94) {
            ctx->pc = 0x285FACu;
            goto label_285fac;
        }
    }
    ctx->pc = 0x285F9Cu;
    // 0x285f9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x285f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285fa0: 0xc0a16f8  jal         func_285BE0
    ctx->pc = 0x285FA0u;
    SET_GPR_U32(ctx, 31, 0x285FA8u);
    ctx->pc = 0x285FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285FA0u;
    // 0x285fa4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BE0u, 0x285FA0u, 0x285FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285FA8u;
label_285fa8:
    // 0x285fa8: 0x9624029a  lhu         $a0, 0x29A($s1)
    ctx->pc = 0x285fa8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
label_285fac:
    // 0x285fac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x285facu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x285fb0: 0x2a02004f  slti        $v0, $s0, 0x4F
    ctx->pc = 0x285fb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)79) ? 1 : 0);
    // 0x285fb4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x285FB4u;
    {
        const bool branch_taken_0x285fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x285FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285FB4u;
        // 0x285fb8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285fb4) {
            ctx->pc = 0x285F88u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_285f88;
        }
    }
    ctx->pc = 0x285FBCu;
    // 0x285fbc: 0xc0a16d6  jal         func_285B58
    ctx->pc = 0x285FBCu;
    SET_GPR_U32(ctx, 31, 0x285FC4u);
    ctx->pc = 0x285FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285FBCu;
    // 0x285fc0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285B58u, 0x285FBCu, 0x285FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285FC4u;
label_285fc4:
    // 0x285fc4: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x285fc4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x285fc8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x285fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x285fcc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x285fccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x285fd0: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x285fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x285fd4: 0x1616ffe2  bne         $s0, $s6, . + 4 + (-0x1E << 2)
    ctx->pc = 0x285FD4u;
    {
        const bool branch_taken_0x285fd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x285FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285FD4u;
        // 0x285fd8: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285fd4) {
            ctx->pc = 0x285F60u;
            if (runtime->eeCheckpointDue(31u)) {
                return;
            }
            goto label_285f60;
        }
    }
    ctx->pc = 0x285FDCu;
    // 0x285fdc: 0x9622029a  lhu         $v0, 0x29A($s1)
    ctx->pc = 0x285fdcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
label_285fe0:
    // 0x285fe0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x285fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285fe4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x285fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x285fe8: 0x8043029c  lb          $v1, 0x29C($v0)
    ctx->pc = 0x285fe8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 668)));
label_285fec:
    // 0x285fec: 0x8fa805e4  lw          $t0, 0x5E4($sp)
    ctx->pc = 0x285fecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1508)));
    // 0x285ff0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x285ff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285ff4: 0xdfbf0690  ld          $ra, 0x690($sp)
    ctx->pc = 0x285ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1680)));
    // 0x285ff8: 0xad110000  sw          $s1, 0x0($t0)
    ctx->pc = 0x285ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 17));
    // 0x285ffc: 0xdfbe0680  ld          $fp, 0x680($sp)
    ctx->pc = 0x285ffcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 1664)));
    // 0x286000: 0xdfb70670  ld          $s7, 0x670($sp)
    ctx->pc = 0x286000u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 1648)));
    // 0x286004: 0xdfb60660  ld          $s6, 0x660($sp)
    ctx->pc = 0x286004u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 1632)));
    // 0x286008: 0xdfb50650  ld          $s5, 0x650($sp)
    ctx->pc = 0x286008u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 1616)));
    // 0x28600c: 0xdfb40640  ld          $s4, 0x640($sp)
    ctx->pc = 0x28600cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x286010: 0xdfb30630  ld          $s3, 0x630($sp)
    ctx->pc = 0x286010u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x286014: 0xdfb20620  ld          $s2, 0x620($sp)
    ctx->pc = 0x286014u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x286018: 0xdfb10610  ld          $s1, 0x610($sp)
    ctx->pc = 0x286018u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x28601c: 0xdfb00600  ld          $s0, 0x600($sp)
    ctx->pc = 0x28601cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x286020: 0x3e00008  jr          $ra
    ctx->pc = 0x286020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286020u;
        // 0x286024: 0x27bd06a0  addiu       $sp, $sp, 0x6A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286028u;
}
