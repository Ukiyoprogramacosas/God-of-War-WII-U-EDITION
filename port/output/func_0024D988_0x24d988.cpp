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

// Function: func_0024D988
// Address: 0x24d988 - 0x24daf0
void func_0024D988_0x24d988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024D988_0x24d988");
#endif

    switch (ctx->pc) {
        case 0x24d9c4u: goto label_24d9c4;
        case 0x24d9ccu: goto label_24d9cc;
        case 0x24d9d4u: goto label_24d9d4;
        case 0x24d9e4u: goto label_24d9e4;
        case 0x24d9f0u: goto label_24d9f0;
        case 0x24d9f8u: goto label_24d9f8;
        case 0x24da14u: goto label_24da14;
        case 0x24da58u: goto label_24da58;
        case 0x24da74u: goto label_24da74;
        case 0x24da80u: goto label_24da80;
        case 0x24daa4u: goto label_24daa4;
        case 0x24dab0u: goto label_24dab0;
        case 0x24dab8u: goto label_24dab8;
        default: break;
    }

    ctx->pc = 0x24d988u;

    // 0x24d988: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24d988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24d98c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24d98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24d990: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24d990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24d994: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24d994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d998: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24d998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24d99c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24d99cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9a0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24d9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24d9a4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24d9a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9a8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24d9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24d9ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24d9acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9b0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24d9b4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24d9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24d9b8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24d9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24d9bc: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24D9BCu;
    SET_GPR_U32(ctx, 31, 0x24D9C4u);
    ctx->pc = 0x24D9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9BCu;
    // 0x24d9c0: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24D9BCu, 0x24D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9C4u;
label_24d9c4:
    // 0x24d9c4: 0xc0638be  jal         func_18E2F8
    ctx->pc = 0x24D9C4u;
    SET_GPR_U32(ctx, 31, 0x24D9CCu);
    ctx->pc = 0x24D9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9C4u;
    // 0x24d9c8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E2F8u, 0x24D9C4u, 0x24D9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9CCu;
label_24d9cc:
    // 0x24d9cc: 0xc090c84  jal         func_243210
    ctx->pc = 0x24D9CCu;
    SET_GPR_U32(ctx, 31, 0x24D9D4u);
    ctx->pc = 0x24D9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9CCu;
    // 0x24d9d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243210u, 0x24D9CCu, 0x24D9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9D4u;
label_24d9d4:
    // 0x24d9d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24d9d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24d9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9dc: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24D9DCu;
    SET_GPR_U32(ctx, 31, 0x24D9E4u);
    ctx->pc = 0x24D9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9DCu;
    // 0x24d9e0: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24D9DCu, 0x24D9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9E4u;
label_24d9e4:
    // 0x24d9e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24d9e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9e8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24D9E8u;
    SET_GPR_U32(ctx, 31, 0x24D9F0u);
    ctx->pc = 0x24D9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9E8u;
    // 0x24d9ec: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24D9E8u, 0x24D9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9F0u;
label_24d9f0:
    // 0x24d9f0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24D9F0u;
    SET_GPR_U32(ctx, 31, 0x24D9F8u);
    ctx->pc = 0x24D9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9F0u;
    // 0x24d9f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24D9F0u, 0x24D9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9F8u;
label_24d9f8:
    // 0x24d9f8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24d9f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24d9fc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24d9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24da00: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24da00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24da04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24da04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da08: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24da08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da0c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24DA0Cu;
    SET_GPR_U32(ctx, 31, 0x24DA14u);
    ctx->pc = 0x24DA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA0Cu;
    // 0x24da10: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24DA0Cu, 0x24DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA14u;
label_24da14:
    // 0x24da14: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24da14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24da18: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24da18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24da1c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24da1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24da20: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24da20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24da24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24da24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24da28: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24da28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24da2c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24da2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24da30: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24da30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24da34: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24da34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24da38: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24da38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24da3c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24da3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24da40: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24da40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24da44: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24da44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24da48: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DA48u;
    {
        const bool branch_taken_0x24da48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DA48u;
        // 0x24da4c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24da48) {
            ctx->pc = 0x24DA58u;
            goto label_24da58;
        }
    }
    ctx->pc = 0x24DA50u;
    // 0x24da50: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24DA50u;
    SET_GPR_U32(ctx, 31, 0x24DA58u);
    ctx->pc = 0x24DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA50u;
    // 0x24da54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24DA50u, 0x24DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA58u;
label_24da58:
    // 0x24da58: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24da58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24da5c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24da5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24da60: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24da60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24da64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24da64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da68: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24da68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24da6c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24DA6Cu;
    SET_GPR_U32(ctx, 31, 0x24DA74u);
    ctx->pc = 0x24DA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA6Cu;
    // 0x24da70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24DA6Cu, 0x24DA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA74u;
label_24da74:
    // 0x24da74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24da74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da78: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24DA78u;
    SET_GPR_U32(ctx, 31, 0x24DA80u);
    ctx->pc = 0x24DA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA78u;
    // 0x24da7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24DA78u, 0x24DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA80u;
label_24da80:
    // 0x24da80: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24da80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24da84: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24da84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24da88: 0x24420d18  addiu       $v0, $v0, 0xD18
    ctx->pc = 0x24da88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3352));
    // 0x24da8c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24da8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da90: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24da90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24da94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da98: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24da98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24da9c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24DA9Cu;
    SET_GPR_U32(ctx, 31, 0x24DAA4u);
    ctx->pc = 0x24DAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA9Cu;
    // 0x24daa0: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24DA9Cu, 0x24DAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DAA4u;
label_24daa4:
    // 0x24daa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24daa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24daa8: 0xc063918  jal         func_18E460
    ctx->pc = 0x24DAA8u;
    SET_GPR_U32(ctx, 31, 0x24DAB0u);
    ctx->pc = 0x24DAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DAA8u;
    // 0x24daac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E460u, 0x24DAA8u, 0x24DAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DAB0u;
label_24dab0:
    // 0x24dab0: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24DAB0u;
    SET_GPR_U32(ctx, 31, 0x24DAB8u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24DAB0u, 0x24DAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DAB8u;
label_24dab8:
    // 0x24dab8: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24dab8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24dabc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24dabcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dac0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24dac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24dac4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24dac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24dac8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24dac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24dacc: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24daccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24dad0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24dad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24dad4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24dad4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24dad8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24dad8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24dadc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24dadcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24dae0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24dae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24dae4: 0x3e00008  jr          $ra
    ctx->pc = 0x24DAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DAE4u;
        // 0x24dae8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DAECu;
    // 0x24daec: 0x0  nop
    ctx->pc = 0x24daecu;
    // NOP
    ctx->pc = 0x24daf0u;
}
