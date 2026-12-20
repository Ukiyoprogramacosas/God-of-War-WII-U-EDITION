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

// Function: func_00247DF8
// Address: 0x247df8 - 0x247f50
void func_00247DF8_0x247df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247DF8_0x247df8");
#endif

    switch (ctx->pc) {
        case 0x247e34u: goto label_247e34;
        case 0x247e3cu: goto label_247e3c;
        case 0x247e44u: goto label_247e44;
        case 0x247e54u: goto label_247e54;
        case 0x247e60u: goto label_247e60;
        case 0x247e68u: goto label_247e68;
        case 0x247e84u: goto label_247e84;
        case 0x247ec8u: goto label_247ec8;
        case 0x247ee4u: goto label_247ee4;
        case 0x247ef0u: goto label_247ef0;
        case 0x247f14u: goto label_247f14;
        case 0x247f1cu: goto label_247f1c;
        default: break;
    }

    ctx->pc = 0x247df8u;

    // 0x247df8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x247df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x247dfc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x247dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x247e00: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x247e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x247e04: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x247e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e08: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x247e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x247e0c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x247e0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e10: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x247e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x247e14: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x247e14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e18: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x247e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x247e1c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x247e1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e20: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x247e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x247e24: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x247e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x247e28: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x247e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x247e2c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x247E2Cu;
    SET_GPR_U32(ctx, 31, 0x247E34u);
    ctx->pc = 0x247E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E2Cu;
    // 0x247e30: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x247E2Cu, 0x247E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E34u;
label_247e34:
    // 0x247e34: 0xc08a39a  jal         func_228E68
    ctx->pc = 0x247E34u;
    SET_GPR_U32(ctx, 31, 0x247E3Cu);
    ctx->pc = 0x247E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E34u;
    // 0x247e38: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228E68u, 0x247E34u, 0x247E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E3Cu;
label_247e3c:
    // 0x247e3c: 0xc08a3be  jal         func_228EF8
    ctx->pc = 0x247E3Cu;
    SET_GPR_U32(ctx, 31, 0x247E44u);
    ctx->pc = 0x247E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E3Cu;
    // 0x247e40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228EF8u, 0x247E3Cu, 0x247E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E44u;
label_247e44:
    // 0x247e44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x247e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e4c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x247E4Cu;
    SET_GPR_U32(ctx, 31, 0x247E54u);
    ctx->pc = 0x247E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E4Cu;
    // 0x247e50: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x247E4Cu, 0x247E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E54u;
label_247e54:
    // 0x247e54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x247e54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e58: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x247E58u;
    SET_GPR_U32(ctx, 31, 0x247E60u);
    ctx->pc = 0x247E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E58u;
    // 0x247e5c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x247E58u, 0x247E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E60u;
label_247e60:
    // 0x247e60: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x247E60u;
    SET_GPR_U32(ctx, 31, 0x247E68u);
    ctx->pc = 0x247E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E60u;
    // 0x247e64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x247E60u, 0x247E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E68u;
label_247e68:
    // 0x247e68: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x247e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x247e6c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x247e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x247e70: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x247e70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x247e74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x247e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e78: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x247e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247e7c: 0xc060284  jal         func_180A10
    ctx->pc = 0x247E7Cu;
    SET_GPR_U32(ctx, 31, 0x247E84u);
    ctx->pc = 0x247E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E7Cu;
    // 0x247e80: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x247E7Cu, 0x247E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E84u;
label_247e84:
    // 0x247e84: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x247e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x247e88: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247e8c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x247e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x247e90: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x247e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x247e94: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x247e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247e98: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247e9c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x247e9cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x247ea0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x247ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x247ea4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x247ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x247ea8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x247ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x247eac: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x247eacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x247eb0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x247eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x247eb4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x247eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x247eb8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247EB8u;
    {
        const bool branch_taken_0x247eb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x247EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247EB8u;
        // 0x247ebc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247eb8) {
            ctx->pc = 0x247EC8u;
            goto label_247ec8;
        }
    }
    ctx->pc = 0x247EC0u;
    // 0x247ec0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x247EC0u;
    SET_GPR_U32(ctx, 31, 0x247EC8u);
    ctx->pc = 0x247EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247EC0u;
    // 0x247ec4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x247EC0u, 0x247EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247EC8u;
label_247ec8:
    // 0x247ec8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247ecc: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x247eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x247ed0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x247ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x247ed4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x247ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ed8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247edc: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x247EDCu;
    SET_GPR_U32(ctx, 31, 0x247EE4u);
    ctx->pc = 0x247EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247EDCu;
    // 0x247ee0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x247EDCu, 0x247EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247EE4u;
label_247ee4:
    // 0x247ee4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x247ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ee8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x247EE8u;
    SET_GPR_U32(ctx, 31, 0x247EF0u);
    ctx->pc = 0x247EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247EE8u;
    // 0x247eec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x247EE8u, 0x247EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247EF0u;
label_247ef0:
    // 0x247ef0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247ef4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x247ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x247ef8: 0x24421878  addiu       $v0, $v0, 0x1878
    ctx->pc = 0x247ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6264));
    // 0x247efc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x247efcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f00: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x247f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f04: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x247f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x247f08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x247f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f0c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x247F0Cu;
    SET_GPR_U32(ctx, 31, 0x247F14u);
    ctx->pc = 0x247F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247F0Cu;
    // 0x247f10: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x247F0Cu, 0x247F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F14u;
label_247f14:
    // 0x247f14: 0xc04f860  jal         func_13E180
    ctx->pc = 0x247F14u;
    SET_GPR_U32(ctx, 31, 0x247F1Cu);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x247F14u, 0x247F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F1Cu;
label_247f1c:
    // 0x247f1c: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x247f1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x247f20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x247f20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f24: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x247f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x247f28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x247f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247f2c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x247f2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x247f30: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x247f30u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x247f34: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x247f34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x247f38: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x247f38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x247f3c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x247f3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247f40: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x247f40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x247f44: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x247f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x247f48: 0x3e00008  jr          $ra
    ctx->pc = 0x247F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247F48u;
        // 0x247f4c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247F50u;
}
