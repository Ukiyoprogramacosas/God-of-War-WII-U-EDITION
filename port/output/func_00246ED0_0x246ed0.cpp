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

// Function: func_00246ED0
// Address: 0x246ed0 - 0x247028
void func_00246ED0_0x246ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246ED0_0x246ed0");
#endif

    switch (ctx->pc) {
        case 0x246f0cu: goto label_246f0c;
        case 0x246f14u: goto label_246f14;
        case 0x246f1cu: goto label_246f1c;
        case 0x246f2cu: goto label_246f2c;
        case 0x246f38u: goto label_246f38;
        case 0x246f40u: goto label_246f40;
        case 0x246f5cu: goto label_246f5c;
        case 0x246fa0u: goto label_246fa0;
        case 0x246fbcu: goto label_246fbc;
        case 0x246fc8u: goto label_246fc8;
        case 0x246fecu: goto label_246fec;
        case 0x246ff4u: goto label_246ff4;
        default: break;
    }

    ctx->pc = 0x246ed0u;

    // 0x246ed0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x246ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x246ed4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x246ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x246ed8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x246ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x246edc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x246edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ee0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x246ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x246ee4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x246ee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ee8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x246ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x246eec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x246eecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ef0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x246ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x246ef4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x246ef4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ef8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x246ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x246efc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x246efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x246f00: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x246f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x246f04: 0xc04f856  jal         func_13E158
    ctx->pc = 0x246F04u;
    SET_GPR_U32(ctx, 31, 0x246F0Cu);
    ctx->pc = 0x246F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F04u;
    // 0x246f08: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x246F04u, 0x246F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F0Cu;
label_246f0c:
    // 0x246f0c: 0xc07cf3e  jal         func_1F3CF8
    ctx->pc = 0x246F0Cu;
    SET_GPR_U32(ctx, 31, 0x246F14u);
    ctx->pc = 0x246F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F0Cu;
    // 0x246f10: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3CF8u, 0x246F0Cu, 0x246F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F14u;
label_246f14:
    // 0x246f14: 0xc07cfe0  jal         func_1F3F80
    ctx->pc = 0x246F14u;
    SET_GPR_U32(ctx, 31, 0x246F1Cu);
    ctx->pc = 0x246F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F14u;
    // 0x246f18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3F80u, 0x246F14u, 0x246F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F1Cu;
label_246f1c:
    // 0x246f1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x246f1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246f20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x246f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246f24: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x246F24u;
    SET_GPR_U32(ctx, 31, 0x246F2Cu);
    ctx->pc = 0x246F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F24u;
    // 0x246f28: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x246F24u, 0x246F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F2Cu;
label_246f2c:
    // 0x246f2c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x246f2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246f30: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x246F30u;
    SET_GPR_U32(ctx, 31, 0x246F38u);
    ctx->pc = 0x246F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F30u;
    // 0x246f34: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x246F30u, 0x246F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F38u;
label_246f38:
    // 0x246f38: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x246F38u;
    SET_GPR_U32(ctx, 31, 0x246F40u);
    ctx->pc = 0x246F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F38u;
    // 0x246f3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x246F38u, 0x246F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F40u;
label_246f40:
    // 0x246f40: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x246f40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x246f44: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x246f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x246f48: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x246f48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x246f4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246f50: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x246f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246f54: 0xc060284  jal         func_180A10
    ctx->pc = 0x246F54u;
    SET_GPR_U32(ctx, 31, 0x246F5Cu);
    ctx->pc = 0x246F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F54u;
    // 0x246f58: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x246F54u, 0x246F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F5Cu;
label_246f5c:
    // 0x246f5c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x246f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x246f60: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246f64: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x246f64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x246f68: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x246f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x246f6c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x246f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x246f70: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246f74: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x246f74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x246f78: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x246f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x246f7c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x246f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x246f80: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x246f80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x246f84: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x246f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x246f88: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x246f88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x246f8c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x246f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x246f90: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x246F90u;
    {
        const bool branch_taken_0x246f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x246F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F90u;
        // 0x246f94: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246f90) {
            ctx->pc = 0x246FA0u;
            goto label_246fa0;
        }
    }
    ctx->pc = 0x246F98u;
    // 0x246f98: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x246F98u;
    SET_GPR_U32(ctx, 31, 0x246FA0u);
    ctx->pc = 0x246F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F98u;
    // 0x246f9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x246F98u, 0x246FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246FA0u;
label_246fa0:
    // 0x246fa0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246fa4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x246fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x246fa8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x246fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x246fac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x246facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246fb0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246fb4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x246FB4u;
    SET_GPR_U32(ctx, 31, 0x246FBCu);
    ctx->pc = 0x246FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246FB4u;
    // 0x246fb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x246FB4u, 0x246FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246FBCu;
label_246fbc:
    // 0x246fbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x246fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246fc0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x246FC0u;
    SET_GPR_U32(ctx, 31, 0x246FC8u);
    ctx->pc = 0x246FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246FC0u;
    // 0x246fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x246FC0u, 0x246FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246FC8u;
label_246fc8:
    // 0x246fc8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246fcc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x246fccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x246fd0: 0x24421a80  addiu       $v0, $v0, 0x1A80
    ctx->pc = 0x246fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6784));
    // 0x246fd4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x246fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246fd8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x246fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246fdc: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x246fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x246fe0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x246fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246fe4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x246FE4u;
    SET_GPR_U32(ctx, 31, 0x246FECu);
    ctx->pc = 0x246FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246FE4u;
    // 0x246fe8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x246FE4u, 0x246FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246FECu;
label_246fec:
    // 0x246fec: 0xc04f860  jal         func_13E180
    ctx->pc = 0x246FECu;
    SET_GPR_U32(ctx, 31, 0x246FF4u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x246FECu, 0x246FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246FF4u;
label_246ff4:
    // 0x246ff4: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x246ff4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x246ff8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x246ff8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ffc: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x246ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x247000: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x247000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247004: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x247004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x247008: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x247008u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24700c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24700cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x247010: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x247010u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x247014: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x247014u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247018: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x247018u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24701c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24701cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x247020: 0x3e00008  jr          $ra
    ctx->pc = 0x247020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247020u;
        // 0x247024: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247028u;
}
