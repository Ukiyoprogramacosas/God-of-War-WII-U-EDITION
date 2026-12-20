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

// Function: func_0024E088
// Address: 0x24e088 - 0x24e1f0
void func_0024E088_0x24e088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E088_0x24e088");
#endif

    switch (ctx->pc) {
        case 0x24e0c4u: goto label_24e0c4;
        case 0x24e0ccu: goto label_24e0cc;
        case 0x24e0d4u: goto label_24e0d4;
        case 0x24e0e4u: goto label_24e0e4;
        case 0x24e0f0u: goto label_24e0f0;
        case 0x24e0f8u: goto label_24e0f8;
        case 0x24e114u: goto label_24e114;
        case 0x24e158u: goto label_24e158;
        case 0x24e174u: goto label_24e174;
        case 0x24e180u: goto label_24e180;
        case 0x24e1a4u: goto label_24e1a4;
        case 0x24e1b0u: goto label_24e1b0;
        case 0x24e1b8u: goto label_24e1b8;
        default: break;
    }

    ctx->pc = 0x24e088u;

    // 0x24e088: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24e088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24e08c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24e08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24e090: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24e090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24e094: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24e094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e098: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24e098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24e09c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24e09cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0a0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24e0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24e0a4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24e0a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0a8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24e0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24e0ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24e0acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0b0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24e0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24e0b4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24e0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24e0b8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24e0bc: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24E0BCu;
    SET_GPR_U32(ctx, 31, 0x24E0C4u);
    ctx->pc = 0x24E0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0BCu;
    // 0x24e0c0: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24E0BCu, 0x24E0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0C4u;
label_24e0c4:
    // 0x24e0c4: 0xc07502c  jal         func_1D40B0
    ctx->pc = 0x24E0C4u;
    SET_GPR_U32(ctx, 31, 0x24E0CCu);
    ctx->pc = 0x24E0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0C4u;
    // 0x24e0c8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D40B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40B0u, 0x24E0C4u, 0x24E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0CCu;
label_24e0cc:
    // 0x24e0cc: 0xc090c14  jal         func_243050
    ctx->pc = 0x24E0CCu;
    SET_GPR_U32(ctx, 31, 0x24E0D4u);
    ctx->pc = 0x24E0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0CCu;
    // 0x24e0d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243050u, 0x24E0CCu, 0x24E0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0D4u;
label_24e0d4:
    // 0x24e0d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24e0d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24e0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0dc: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24E0DCu;
    SET_GPR_U32(ctx, 31, 0x24E0E4u);
    ctx->pc = 0x24E0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0DCu;
    // 0x24e0e0: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24E0DCu, 0x24E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0E4u;
label_24e0e4:
    // 0x24e0e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24e0e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0e8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24E0E8u;
    SET_GPR_U32(ctx, 31, 0x24E0F0u);
    ctx->pc = 0x24E0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0E8u;
    // 0x24e0ec: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24E0E8u, 0x24E0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0F0u;
label_24e0f0:
    // 0x24e0f0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24E0F0u;
    SET_GPR_U32(ctx, 31, 0x24E0F8u);
    ctx->pc = 0x24E0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0F0u;
    // 0x24e0f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24E0F0u, 0x24E0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0F8u;
label_24e0f8:
    // 0x24e0f8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24e0f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24e0fc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24e0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24e100: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24e100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24e104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24e104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e108: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24e108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e10c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24E10Cu;
    SET_GPR_U32(ctx, 31, 0x24E114u);
    ctx->pc = 0x24E110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E10Cu;
    // 0x24e110: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24E10Cu, 0x24E114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E114u;
label_24e114:
    // 0x24e114: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24e114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24e118: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e11c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24e11cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24e120: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24e120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24e124: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24e124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24e128: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e12c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24e12cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e130: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24e130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24e134: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24e134u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24e138: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24e138u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24e13c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24e13cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24e140: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24e140u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e144: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24e144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24e148: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E148u;
    {
        const bool branch_taken_0x24e148 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E148u;
        // 0x24e14c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e148) {
            ctx->pc = 0x24E158u;
            goto label_24e158;
        }
    }
    ctx->pc = 0x24E150u;
    // 0x24e150: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24E150u;
    SET_GPR_U32(ctx, 31, 0x24E158u);
    ctx->pc = 0x24E154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E150u;
    // 0x24e154: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24E150u, 0x24E158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E158u;
label_24e158:
    // 0x24e158: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e15c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24e15cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24e160: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24e160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24e164: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24e164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e168: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e16c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24E16Cu;
    SET_GPR_U32(ctx, 31, 0x24E174u);
    ctx->pc = 0x24E170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E16Cu;
    // 0x24e170: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24E16Cu, 0x24E174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E174u;
label_24e174:
    // 0x24e174: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e178: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24E178u;
    SET_GPR_U32(ctx, 31, 0x24E180u);
    ctx->pc = 0x24E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E178u;
    // 0x24e17c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24E178u, 0x24E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E180u;
label_24e180:
    // 0x24e180: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24e180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24e184: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24e184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24e188: 0x24420c48  addiu       $v0, $v0, 0xC48
    ctx->pc = 0x24e188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3144));
    // 0x24e18c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24e18cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e190: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24e190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e194: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24e194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e198: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24e198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24e19c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24E19Cu;
    SET_GPR_U32(ctx, 31, 0x24E1A4u);
    ctx->pc = 0x24E1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E19Cu;
    // 0x24e1a0: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24E19Cu, 0x24E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E1A4u;
label_24e1a4:
    // 0x24e1a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1a8: 0xc075046  jal         func_1D4118
    ctx->pc = 0x24E1A8u;
    SET_GPR_U32(ctx, 31, 0x24E1B0u);
    ctx->pc = 0x24E1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E1A8u;
    // 0x24e1ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4118u, 0x24E1A8u, 0x24E1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E1B0u;
label_24e1b0:
    // 0x24e1b0: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24E1B0u;
    SET_GPR_U32(ctx, 31, 0x24E1B8u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24E1B0u, 0x24E1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E1B8u;
label_24e1b8:
    // 0x24e1b8: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24e1b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24e1bc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24e1bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1c0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24e1c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24e1c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24e1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24e1c8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24e1c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24e1cc: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24e1ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e1d0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24e1d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24e1d4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24e1d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24e1d8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24e1d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24e1dc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24e1dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24e1e0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24e1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x24E1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E1E4u;
        // 0x24e1e8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E1ECu;
    // 0x24e1ec: 0x0  nop
    ctx->pc = 0x24e1ecu;
    // NOP
    ctx->pc = 0x24e1f0u;
}
