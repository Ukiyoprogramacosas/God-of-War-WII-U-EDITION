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

// Function: func_0024DE70
// Address: 0x24de70 - 0x24e018
void func_0024DE70_0x24de70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024DE70_0x24de70");
#endif

    switch (ctx->pc) {
        case 0x24deb4u: goto label_24deb4;
        case 0x24dec0u: goto label_24dec0;
        case 0x24dec8u: goto label_24dec8;
        case 0x24dee4u: goto label_24dee4;
        case 0x24df28u: goto label_24df28;
        case 0x24df44u: goto label_24df44;
        case 0x24df50u: goto label_24df50;
        case 0x24df74u: goto label_24df74;
        case 0x24df84u: goto label_24df84;
        case 0x24df94u: goto label_24df94;
        case 0x24dfa4u: goto label_24dfa4;
        case 0x24dfb4u: goto label_24dfb4;
        case 0x24dfc4u: goto label_24dfc4;
        case 0x24dfd4u: goto label_24dfd4;
        case 0x24dfe4u: goto label_24dfe4;
        case 0x24dff4u: goto label_24dff4;
        default: break;
    }

    ctx->pc = 0x24de70u;

    // 0x24de70: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24de70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24de74: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24de74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24de78: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24de78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24de7c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24de7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24de80: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24de80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24de84: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24de84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24de88: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24de88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24de8c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24de8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24de90: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24de90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24de94: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24de94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24de98: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24de98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24de9c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24de9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dea0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24dea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dea4: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24dea4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24dea8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24dea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24deac: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24DEACu;
    SET_GPR_U32(ctx, 31, 0x24DEB4u);
    ctx->pc = 0x24DEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DEACu;
    // 0x24deb0: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24DEACu, 0x24DEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DEB4u;
label_24deb4:
    // 0x24deb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24deb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24deb8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24DEB8u;
    SET_GPR_U32(ctx, 31, 0x24DEC0u);
    ctx->pc = 0x24DEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DEB8u;
    // 0x24debc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24DEB8u, 0x24DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DEC0u;
label_24dec0:
    // 0x24dec0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24DEC0u;
    SET_GPR_U32(ctx, 31, 0x24DEC8u);
    ctx->pc = 0x24DEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DEC0u;
    // 0x24dec4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24DEC0u, 0x24DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DEC8u;
label_24dec8:
    // 0x24dec8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24dec8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24decc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24deccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24ded0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24ded0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24ded4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ded4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ded8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24ded8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dedc: 0xc060284  jal         func_180A10
    ctx->pc = 0x24DEDCu;
    SET_GPR_U32(ctx, 31, 0x24DEE4u);
    ctx->pc = 0x24DEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DEDCu;
    // 0x24dee0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24DEDCu, 0x24DEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DEE4u;
label_24dee4:
    // 0x24dee4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24dee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24dee8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24dee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24deec: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24deecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24def0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24def0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24def4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24def4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24def8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24def8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24defc: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24defcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24df00: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24df00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24df04: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24df04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24df08: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24df08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24df0c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24df0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24df10: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24df10u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24df14: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24df14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24df18: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DF18u;
    {
        const bool branch_taken_0x24df18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF18u;
        // 0x24df1c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df18) {
            ctx->pc = 0x24DF28u;
            goto label_24df28;
        }
    }
    ctx->pc = 0x24DF20u;
    // 0x24df20: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24DF20u;
    SET_GPR_U32(ctx, 31, 0x24DF28u);
    ctx->pc = 0x24DF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF20u;
    // 0x24df24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24DF20u, 0x24DF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF28u;
label_24df28:
    // 0x24df28: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24df28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24df2c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24df2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24df30: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24df30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24df34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24df34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df38: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24df38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24df3c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24DF3Cu;
    SET_GPR_U32(ctx, 31, 0x24DF44u);
    ctx->pc = 0x24DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF3Cu;
    // 0x24df40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24DF3Cu, 0x24DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF44u;
label_24df44:
    // 0x24df44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24df44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df48: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24DF48u;
    SET_GPR_U32(ctx, 31, 0x24DF50u);
    ctx->pc = 0x24DF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF48u;
    // 0x24df4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24DF48u, 0x24DF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF50u;
label_24df50:
    // 0x24df50: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24df50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24df54: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24df54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24df58: 0x24420cb0  addiu       $v0, $v0, 0xCB0
    ctx->pc = 0x24df58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3248));
    // 0x24df5c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24df5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24df60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df64: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24df64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df68: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24df68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24df6c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24DF6Cu;
    SET_GPR_U32(ctx, 31, 0x24DF74u);
    ctx->pc = 0x24DF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF6Cu;
    // 0x24df70: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24DF6Cu, 0x24DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF74u;
label_24df74:
    // 0x24df74: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x24df74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x24df78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24df78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df7c: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DF7Cu;
    SET_GPR_U32(ctx, 31, 0x24DF84u);
    ctx->pc = 0x24DF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF7Cu;
    // 0x24df80: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DF7Cu, 0x24DF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF84u;
label_24df84:
    // 0x24df84: 0x26240048  addiu       $a0, $s1, 0x48
    ctx->pc = 0x24df84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x24df88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24df88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df8c: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DF8Cu;
    SET_GPR_U32(ctx, 31, 0x24DF94u);
    ctx->pc = 0x24DF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF8Cu;
    // 0x24df90: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DF8Cu, 0x24DF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF94u;
label_24df94:
    // 0x24df94: 0x26240060  addiu       $a0, $s1, 0x60
    ctx->pc = 0x24df94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x24df98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24df98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df9c: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DF9Cu;
    SET_GPR_U32(ctx, 31, 0x24DFA4u);
    ctx->pc = 0x24DFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF9Cu;
    // 0x24dfa0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DF9Cu, 0x24DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFA4u;
label_24dfa4:
    // 0x24dfa4: 0x2624006c  addiu       $a0, $s1, 0x6C
    ctx->pc = 0x24dfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x24dfa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24dfa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dfac: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DFACu;
    SET_GPR_U32(ctx, 31, 0x24DFB4u);
    ctx->pc = 0x24DFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFACu;
    // 0x24dfb0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DFACu, 0x24DFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFB4u;
label_24dfb4:
    // 0x24dfb4: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x24dfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x24dfb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24dfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dfbc: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DFBCu;
    SET_GPR_U32(ctx, 31, 0x24DFC4u);
    ctx->pc = 0x24DFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFBCu;
    // 0x24dfc0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DFBCu, 0x24DFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFC4u;
label_24dfc4:
    // 0x24dfc4: 0x2624005c  addiu       $a0, $s1, 0x5C
    ctx->pc = 0x24dfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x24dfc8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x24dfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24dfcc: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DFCCu;
    SET_GPR_U32(ctx, 31, 0x24DFD4u);
    ctx->pc = 0x24DFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFCCu;
    // 0x24dfd0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DFCCu, 0x24DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFD4u;
label_24dfd4:
    // 0x24dfd4: 0x2624006a  addiu       $a0, $s1, 0x6A
    ctx->pc = 0x24dfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 106));
    // 0x24dfd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24dfd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dfdc: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DFDCu;
    SET_GPR_U32(ctx, 31, 0x24DFE4u);
    ctx->pc = 0x24DFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFDCu;
    // 0x24dfe0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DFDCu, 0x24DFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFE4u;
label_24dfe4:
    // 0x24dfe4: 0x26240076  addiu       $a0, $s1, 0x76
    ctx->pc = 0x24dfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 118));
    // 0x24dfe8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24dfe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dfec: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DFECu;
    SET_GPR_U32(ctx, 31, 0x24DFF4u);
    ctx->pc = 0x24DFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFECu;
    // 0x24dff0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DFECu, 0x24DFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFF4u;
label_24dff4:
    // 0x24dff4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24dff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24dff8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24dff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24dffc: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24dffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24e000: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24e000u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24e004: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24e004u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24e008: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24e008u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24e00c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24e00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e010: 0x3e00008  jr          $ra
    ctx->pc = 0x24E010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E010u;
        // 0x24e014: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E018u;
}
