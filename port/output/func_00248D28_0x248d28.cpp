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

// Function: func_00248D28
// Address: 0x248d28 - 0x248e90
void func_00248D28_0x248d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248D28_0x248d28");
#endif

    switch (ctx->pc) {
        case 0x248d64u: goto label_248d64;
        case 0x248d6cu: goto label_248d6c;
        case 0x248d74u: goto label_248d74;
        case 0x248d84u: goto label_248d84;
        case 0x248d90u: goto label_248d90;
        case 0x248d98u: goto label_248d98;
        case 0x248db4u: goto label_248db4;
        case 0x248df8u: goto label_248df8;
        case 0x248e14u: goto label_248e14;
        case 0x248e20u: goto label_248e20;
        case 0x248e44u: goto label_248e44;
        case 0x248e50u: goto label_248e50;
        case 0x248e58u: goto label_248e58;
        default: break;
    }

    ctx->pc = 0x248d28u;

    // 0x248d28: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x248d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x248d2c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x248d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x248d30: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x248d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x248d34: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x248d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248d38: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x248d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x248d3c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x248d3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248d40: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x248d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x248d44: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x248d44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248d48: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x248d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x248d4c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x248d4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248d50: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x248d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x248d54: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x248d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x248d58: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x248d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x248d5c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x248D5Cu;
    SET_GPR_U32(ctx, 31, 0x248D64u);
    ctx->pc = 0x248D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D5Cu;
    // 0x248d60: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x248D5Cu, 0x248D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D64u;
label_248d64:
    // 0x248d64: 0xc0772d0  jal         func_1DCB40
    ctx->pc = 0x248D64u;
    SET_GPR_U32(ctx, 31, 0x248D6Cu);
    ctx->pc = 0x248D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D64u;
    // 0x248d68: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCB40u, 0x248D64u, 0x248D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D6Cu;
label_248d6c:
    // 0x248d6c: 0xc09102e  jal         func_2440B8
    ctx->pc = 0x248D6Cu;
    SET_GPR_U32(ctx, 31, 0x248D74u);
    ctx->pc = 0x248D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D6Cu;
    // 0x248d70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2440B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2440B8u, 0x248D6Cu, 0x248D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D74u;
label_248d74:
    // 0x248d74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x248d74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248d78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x248d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248d7c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x248D7Cu;
    SET_GPR_U32(ctx, 31, 0x248D84u);
    ctx->pc = 0x248D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D7Cu;
    // 0x248d80: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x248D7Cu, 0x248D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D84u;
label_248d84:
    // 0x248d84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x248d84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248d88: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x248D88u;
    SET_GPR_U32(ctx, 31, 0x248D90u);
    ctx->pc = 0x248D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D88u;
    // 0x248d8c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x248D88u, 0x248D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D90u;
label_248d90:
    // 0x248d90: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x248D90u;
    SET_GPR_U32(ctx, 31, 0x248D98u);
    ctx->pc = 0x248D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D90u;
    // 0x248d94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x248D90u, 0x248D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D98u;
label_248d98:
    // 0x248d98: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x248d98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x248d9c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x248d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x248da0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x248da0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x248da4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x248da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248da8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x248da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248dac: 0xc060284  jal         func_180A10
    ctx->pc = 0x248DACu;
    SET_GPR_U32(ctx, 31, 0x248DB4u);
    ctx->pc = 0x248DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248DACu;
    // 0x248db0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x248DACu, 0x248DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248DB4u;
label_248db4:
    // 0x248db4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x248db4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x248db8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248dbc: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x248dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x248dc0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x248dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x248dc4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x248dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248dc8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248dcc: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x248dccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248dd0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x248dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x248dd4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x248dd4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x248dd8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x248dd8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x248ddc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x248ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x248de0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x248de0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x248de4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x248de4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x248de8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x248DE8u;
    {
        const bool branch_taken_0x248de8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x248DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DE8u;
        // 0x248dec: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248de8) {
            ctx->pc = 0x248DF8u;
            goto label_248df8;
        }
    }
    ctx->pc = 0x248DF0u;
    // 0x248df0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x248DF0u;
    SET_GPR_U32(ctx, 31, 0x248DF8u);
    ctx->pc = 0x248DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248DF0u;
    // 0x248df4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x248DF0u, 0x248DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248DF8u;
label_248df8:
    // 0x248df8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248dfc: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x248dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x248e00: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x248e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x248e04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x248e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e08: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248e0c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x248E0Cu;
    SET_GPR_U32(ctx, 31, 0x248E14u);
    ctx->pc = 0x248E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248E0Cu;
    // 0x248e10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x248E0Cu, 0x248E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248E14u;
label_248e14:
    // 0x248e14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x248e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e18: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x248E18u;
    SET_GPR_U32(ctx, 31, 0x248E20u);
    ctx->pc = 0x248E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248E18u;
    // 0x248e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x248E18u, 0x248E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248E20u;
label_248e20:
    // 0x248e20: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248e24: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x248e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x248e28: 0x24421670  addiu       $v0, $v0, 0x1670
    ctx->pc = 0x248e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5744));
    // 0x248e2c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x248e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e30: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x248e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e38: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248e3c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x248E3Cu;
    SET_GPR_U32(ctx, 31, 0x248E44u);
    ctx->pc = 0x248E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248E3Cu;
    // 0x248e40: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x248E3Cu, 0x248E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248E44u;
label_248e44:
    // 0x248e44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x248e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e48: 0xc07735e  jal         func_1DCD78
    ctx->pc = 0x248E48u;
    SET_GPR_U32(ctx, 31, 0x248E50u);
    ctx->pc = 0x248E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248E48u;
    // 0x248e4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCD78u, 0x248E48u, 0x248E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248E50u;
label_248e50:
    // 0x248e50: 0xc04f860  jal         func_13E180
    ctx->pc = 0x248E50u;
    SET_GPR_U32(ctx, 31, 0x248E58u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x248E50u, 0x248E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248E58u;
label_248e58:
    // 0x248e58: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x248e58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x248e5c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x248e5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e60: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x248e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x248e64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x248e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248e68: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x248e68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x248e6c: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x248e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x248e70: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x248e70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x248e74: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x248e74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248e78: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x248e78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x248e7c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x248e7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x248e80: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x248e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x248e84: 0x3e00008  jr          $ra
    ctx->pc = 0x248E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248E84u;
        // 0x248e88: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248E8Cu;
    // 0x248e8c: 0x0  nop
    ctx->pc = 0x248e8cu;
    // NOP
    ctx->pc = 0x248e90u;
}
