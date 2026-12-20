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

// Function: func_00246D38
// Address: 0x246d38 - 0x246e60
void func_00246D38_0x246d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246D38_0x246d38");
#endif

    switch (ctx->pc) {
        case 0x246d7cu: goto label_246d7c;
        case 0x246d88u: goto label_246d88;
        case 0x246d90u: goto label_246d90;
        case 0x246dacu: goto label_246dac;
        case 0x246df0u: goto label_246df0;
        case 0x246e0cu: goto label_246e0c;
        case 0x246e18u: goto label_246e18;
        case 0x246e3cu: goto label_246e3c;
        default: break;
    }

    ctx->pc = 0x246d38u;

    // 0x246d38: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x246d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x246d3c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x246d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x246d40: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x246d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x246d44: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x246d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x246d48: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x246d48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246d4c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x246d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x246d50: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x246d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x246d54: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x246d54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246d58: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x246d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x246d5c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x246d5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246d60: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x246d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x246d64: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x246d64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246d68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x246d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246d6c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x246d6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x246d70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x246d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x246d74: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x246D74u;
    SET_GPR_U32(ctx, 31, 0x246D7Cu);
    ctx->pc = 0x246D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246D74u;
    // 0x246d78: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x246D74u, 0x246D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D7Cu;
label_246d7c:
    // 0x246d7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x246d7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246d80: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x246D80u;
    SET_GPR_U32(ctx, 31, 0x246D88u);
    ctx->pc = 0x246D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246D80u;
    // 0x246d84: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x246D80u, 0x246D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D88u;
label_246d88:
    // 0x246d88: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x246D88u;
    SET_GPR_U32(ctx, 31, 0x246D90u);
    ctx->pc = 0x246D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246D88u;
    // 0x246d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x246D88u, 0x246D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D90u;
label_246d90:
    // 0x246d90: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x246d90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x246d94: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x246d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x246d98: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x246d98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x246d9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246da0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x246da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246da4: 0xc060284  jal         func_180A10
    ctx->pc = 0x246DA4u;
    SET_GPR_U32(ctx, 31, 0x246DACu);
    ctx->pc = 0x246DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246DA4u;
    // 0x246da8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x246DA4u, 0x246DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246DACu;
label_246dac:
    // 0x246dac: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x246dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x246db0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246db4: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x246db4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x246db8: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x246db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x246dbc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x246dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x246dc0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246dc4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x246dc4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x246dc8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x246dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x246dcc: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x246dccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x246dd0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x246dd0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x246dd4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x246dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x246dd8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x246dd8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x246ddc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x246ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x246de0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x246DE0u;
    {
        const bool branch_taken_0x246de0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x246DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246DE0u;
        // 0x246de4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246de0) {
            ctx->pc = 0x246DF0u;
            goto label_246df0;
        }
    }
    ctx->pc = 0x246DE8u;
    // 0x246de8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x246DE8u;
    SET_GPR_U32(ctx, 31, 0x246DF0u);
    ctx->pc = 0x246DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246DE8u;
    // 0x246dec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x246DE8u, 0x246DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246DF0u;
label_246df0:
    // 0x246df0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246df4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x246df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x246df8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x246df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x246dfc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x246dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246e00: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246e04: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x246E04u;
    SET_GPR_U32(ctx, 31, 0x246E0Cu);
    ctx->pc = 0x246E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246E04u;
    // 0x246e08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x246E04u, 0x246E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E0Cu;
label_246e0c:
    // 0x246e0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x246e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246e10: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x246E10u;
    SET_GPR_U32(ctx, 31, 0x246E18u);
    ctx->pc = 0x246E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246E10u;
    // 0x246e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x246E10u, 0x246E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E18u;
label_246e18:
    // 0x246e18: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246e1c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x246e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x246e20: 0x24421ae8  addiu       $v0, $v0, 0x1AE8
    ctx->pc = 0x246e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6888));
    // 0x246e24: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x246e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246e28: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x246e28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246e2c: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x246e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x246e30: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246e30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246e34: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x246E34u;
    SET_GPR_U32(ctx, 31, 0x246E3Cu);
    ctx->pc = 0x246E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246E34u;
    // 0x246e38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x246E34u, 0x246E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E3Cu;
label_246e3c:
    // 0x246e3c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x246e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x246e40: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x246e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x246e44: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x246e44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x246e48: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x246e48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x246e4c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x246e4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x246e50: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x246e50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x246e54: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x246e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x246e58: 0x3e00008  jr          $ra
    ctx->pc = 0x246E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E58u;
        // 0x246e5c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246E60u;
}
