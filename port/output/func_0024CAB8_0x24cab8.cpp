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

// Function: func_0024CAB8
// Address: 0x24cab8 - 0x24cc20
void func_0024CAB8_0x24cab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024CAB8_0x24cab8");
#endif

    switch (ctx->pc) {
        case 0x24caf4u: goto label_24caf4;
        case 0x24cafcu: goto label_24cafc;
        case 0x24cb04u: goto label_24cb04;
        case 0x24cb14u: goto label_24cb14;
        case 0x24cb20u: goto label_24cb20;
        case 0x24cb28u: goto label_24cb28;
        case 0x24cb44u: goto label_24cb44;
        case 0x24cb88u: goto label_24cb88;
        case 0x24cba4u: goto label_24cba4;
        case 0x24cbb0u: goto label_24cbb0;
        case 0x24cbd4u: goto label_24cbd4;
        case 0x24cbe0u: goto label_24cbe0;
        case 0x24cbe8u: goto label_24cbe8;
        default: break;
    }

    ctx->pc = 0x24cab8u;

    // 0x24cab8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24cab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24cabc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24cabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24cac0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24cac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24cac4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24cac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cac8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24cac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24cacc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24caccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cad0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24cad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24cad4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24cad4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cad8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24cad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24cadc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24cadcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cae0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24cae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24cae4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24cae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24cae8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24cae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24caec: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24CAECu;
    SET_GPR_U32(ctx, 31, 0x24CAF4u);
    ctx->pc = 0x24CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CAECu;
    // 0x24caf0: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24CAECu, 0x24CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CAF4u;
label_24caf4:
    // 0x24caf4: 0xc080676  jal         func_2019D8
    ctx->pc = 0x24CAF4u;
    SET_GPR_U32(ctx, 31, 0x24CAFCu);
    ctx->pc = 0x24CAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CAF4u;
    // 0x24caf8: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2019D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2019D8u, 0x24CAF4u, 0x24CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CAFCu;
label_24cafc:
    // 0x24cafc: 0xc08cd46  jal         func_233518
    ctx->pc = 0x24CAFCu;
    SET_GPR_U32(ctx, 31, 0x24CB04u);
    ctx->pc = 0x24CB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CAFCu;
    // 0x24cb00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233518u, 0x24CAFCu, 0x24CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CB04u;
label_24cb04:
    // 0x24cb04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24cb04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cb08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24cb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cb0c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24CB0Cu;
    SET_GPR_U32(ctx, 31, 0x24CB14u);
    ctx->pc = 0x24CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CB0Cu;
    // 0x24cb10: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24CB0Cu, 0x24CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CB14u;
label_24cb14:
    // 0x24cb14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24cb14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cb18: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24CB18u;
    SET_GPR_U32(ctx, 31, 0x24CB20u);
    ctx->pc = 0x24CB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CB18u;
    // 0x24cb1c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24CB18u, 0x24CB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CB20u;
label_24cb20:
    // 0x24cb20: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24CB20u;
    SET_GPR_U32(ctx, 31, 0x24CB28u);
    ctx->pc = 0x24CB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CB20u;
    // 0x24cb24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24CB20u, 0x24CB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CB28u;
label_24cb28:
    // 0x24cb28: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24cb28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24cb2c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24cb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24cb30: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24cb30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24cb34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24cb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cb38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24cb38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cb3c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24CB3Cu;
    SET_GPR_U32(ctx, 31, 0x24CB44u);
    ctx->pc = 0x24CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CB3Cu;
    // 0x24cb40: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24CB3Cu, 0x24CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CB44u;
label_24cb44:
    // 0x24cb44: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24cb44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24cb48: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24cb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24cb4c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24cb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24cb50: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24cb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24cb54: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24cb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24cb58: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24cb58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24cb5c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24cb5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cb60: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24cb64: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24cb64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24cb68: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24cb68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24cb6c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24cb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24cb70: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24cb70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cb74: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24cb74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24cb78: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24CB78u;
    {
        const bool branch_taken_0x24cb78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB78u;
        // 0x24cb7c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb78) {
            ctx->pc = 0x24CB88u;
            goto label_24cb88;
        }
    }
    ctx->pc = 0x24CB80u;
    // 0x24cb80: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24CB80u;
    SET_GPR_U32(ctx, 31, 0x24CB88u);
    ctx->pc = 0x24CB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CB80u;
    // 0x24cb84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24CB80u, 0x24CB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CB88u;
label_24cb88:
    // 0x24cb88: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24cb88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24cb8c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24cb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24cb90: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24cb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24cb94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24cb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cb98: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24cb98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24cb9c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24CB9Cu;
    SET_GPR_U32(ctx, 31, 0x24CBA4u);
    ctx->pc = 0x24CBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CB9Cu;
    // 0x24cba0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24CB9Cu, 0x24CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CBA4u;
label_24cba4:
    // 0x24cba4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24cba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cba8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24CBA8u;
    SET_GPR_U32(ctx, 31, 0x24CBB0u);
    ctx->pc = 0x24CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CBA8u;
    // 0x24cbac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24CBA8u, 0x24CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CBB0u;
label_24cbb0:
    // 0x24cbb0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24cbb4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24cbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24cbb8: 0x24420eb8  addiu       $v0, $v0, 0xEB8
    ctx->pc = 0x24cbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3768));
    // 0x24cbbc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24cbbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cbc0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24cbc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cbc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24cbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cbc8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24cbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24cbcc: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24CBCCu;
    SET_GPR_U32(ctx, 31, 0x24CBD4u);
    ctx->pc = 0x24CBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CBCCu;
    // 0x24cbd0: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24CBCCu, 0x24CBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CBD4u;
label_24cbd4:
    // 0x24cbd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24cbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cbd8: 0xc0806fa  jal         func_201BE8
    ctx->pc = 0x24CBD8u;
    SET_GPR_U32(ctx, 31, 0x24CBE0u);
    ctx->pc = 0x24CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CBD8u;
    // 0x24cbdc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201BE8u, 0x24CBD8u, 0x24CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CBE0u;
label_24cbe0:
    // 0x24cbe0: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24CBE0u;
    SET_GPR_U32(ctx, 31, 0x24CBE8u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24CBE0u, 0x24CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CBE8u;
label_24cbe8:
    // 0x24cbe8: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24cbe8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24cbec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24cbecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cbf0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24cbf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24cbf4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24cbf8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24cbf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24cbfc: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24cbfcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cc00: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24cc00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24cc04: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24cc04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24cc08: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24cc08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24cc0c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24cc0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24cc10: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24cc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24cc14: 0x3e00008  jr          $ra
    ctx->pc = 0x24CC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CC14u;
        // 0x24cc18: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CC1Cu;
    // 0x24cc1c: 0x0  nop
    ctx->pc = 0x24cc1cu;
    // NOP
    ctx->pc = 0x24cc20u;
}
