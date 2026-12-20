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

// Function: func_00247F50
// Address: 0x247f50 - 0x248078
void func_00247F50_0x247f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247F50_0x247f50");
#endif

    switch (ctx->pc) {
        case 0x247f94u: goto label_247f94;
        case 0x247fa0u: goto label_247fa0;
        case 0x247fa8u: goto label_247fa8;
        case 0x247fc4u: goto label_247fc4;
        case 0x248008u: goto label_248008;
        case 0x248024u: goto label_248024;
        case 0x248030u: goto label_248030;
        case 0x248054u: goto label_248054;
        default: break;
    }

    ctx->pc = 0x247f50u;

    // 0x247f50: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x247f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x247f54: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x247f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x247f58: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x247f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x247f5c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x247f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x247f60: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x247f60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f64: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x247f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x247f68: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x247f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x247f6c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x247f6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f70: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x247f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x247f74: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x247f74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f78: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x247f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x247f7c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x247f7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f84: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x247f84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x247f88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x247f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x247f8c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x247F8Cu;
    SET_GPR_U32(ctx, 31, 0x247F94u);
    ctx->pc = 0x247F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247F8Cu;
    // 0x247f90: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x247F8Cu, 0x247F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F94u;
label_247f94:
    // 0x247f94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x247f94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f98: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x247F98u;
    SET_GPR_U32(ctx, 31, 0x247FA0u);
    ctx->pc = 0x247F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247F98u;
    // 0x247f9c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x247F98u, 0x247FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247FA0u;
label_247fa0:
    // 0x247fa0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x247FA0u;
    SET_GPR_U32(ctx, 31, 0x247FA8u);
    ctx->pc = 0x247FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247FA0u;
    // 0x247fa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x247FA0u, 0x247FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247FA8u;
label_247fa8:
    // 0x247fa8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x247fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x247fac: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x247facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x247fb0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x247fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x247fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x247fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247fb8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x247fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247fbc: 0xc060284  jal         func_180A10
    ctx->pc = 0x247FBCu;
    SET_GPR_U32(ctx, 31, 0x247FC4u);
    ctx->pc = 0x247FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247FBCu;
    // 0x247fc0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x247FBCu, 0x247FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247FC4u;
label_247fc4:
    // 0x247fc4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x247fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x247fc8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247fcc: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x247fccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x247fd0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x247fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x247fd4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x247fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247fd8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247fdc: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x247fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x247fe0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x247fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x247fe4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x247fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x247fe8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x247fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x247fec: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x247fecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x247ff0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x247ff0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x247ff4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x247ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x247ff8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247FF8u;
    {
        const bool branch_taken_0x247ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x247FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247FF8u;
        // 0x247ffc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247ff8) {
            ctx->pc = 0x248008u;
            goto label_248008;
        }
    }
    ctx->pc = 0x248000u;
    // 0x248000: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x248000u;
    SET_GPR_U32(ctx, 31, 0x248008u);
    ctx->pc = 0x248004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248000u;
    // 0x248004: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x248000u, 0x248008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248008u;
label_248008:
    // 0x248008: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24800c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24800cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x248010: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x248010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x248014: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x248014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248018: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24801c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24801Cu;
    SET_GPR_U32(ctx, 31, 0x248024u);
    ctx->pc = 0x248020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24801Cu;
    // 0x248020: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24801Cu, 0x248024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248024u;
label_248024:
    // 0x248024: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x248024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248028: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x248028u;
    SET_GPR_U32(ctx, 31, 0x248030u);
    ctx->pc = 0x24802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248028u;
    // 0x24802c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x248028u, 0x248030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248030u;
label_248030:
    // 0x248030: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248034: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x248034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x248038: 0x24421878  addiu       $v0, $v0, 0x1878
    ctx->pc = 0x248038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6264));
    // 0x24803c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24803cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248040: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x248040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248044: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x248044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x248048: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24804c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24804Cu;
    SET_GPR_U32(ctx, 31, 0x248054u);
    ctx->pc = 0x248050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24804Cu;
    // 0x248050: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24804Cu, 0x248054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248054u;
label_248054:
    // 0x248054: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x248054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x248058: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x248058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24805c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24805cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x248060: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x248060u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248064: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x248064u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x248068: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x248068u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24806c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24806cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x248070: 0x3e00008  jr          $ra
    ctx->pc = 0x248070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248070u;
        // 0x248074: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248078u;
}
